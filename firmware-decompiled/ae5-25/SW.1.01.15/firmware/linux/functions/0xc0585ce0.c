// 功能：功能未能确认；可见对 mutex_lock、printk 的调用。
// 名称：syscore_shutdown
// 地址：0xc0585ce0
// 组件：Linux
// 反编译器：Ghidra 12.2

void syscore_shutdown(void)

{
  undefined4 *puVar1;
  undefined4 extraout_r1;
  code *pcVar2;
  undefined4 extraout_r1_00;
  undefined4 uVar3;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 uVar4;
  undefined4 in_r3;
  undefined4 *puVar5;

  mutex_lock(&DAT_c08215e8);
  uVar3 = extraout_r1;
  puVar5 = DAT_c08215f8;
  uVar4 = extraout_r2;
  if (DAT_c08215f8 != &DAT_c08215f4) {
    do {
      pcVar2 = (code *)puVar5[4];
      uVar3 = 0;
      if (pcVar2 != (code *)0x0) {
        if (DAT_c0836020 != '\0') {
          printk(&DAT_c07690e8);
          pcVar2 = (code *)puVar5[4];
        }
        (*pcVar2)();
        uVar3 = extraout_r1_00;
        uVar4 = extraout_r2_00;
      }
      puVar1 = puVar5 + 1;
      puVar5 = (undefined4 *)*puVar1;
    } while ((undefined4 *)*puVar1 != &DAT_c08215f4);
  }
  mutex_unlock(&DAT_c08215e8,uVar3,uVar4,in_r3);
  return;
}
