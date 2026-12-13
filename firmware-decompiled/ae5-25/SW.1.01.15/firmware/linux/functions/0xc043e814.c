// 功能：功能未能确认；中断管理的释放路径（irq_free_descs），调用 mutex_lock、bitmap_clear、mutex_unlock。
// 名称：irq_free_descs
// 地址：0xc043e814
// 组件：Linux
// 反编译器：Ghidra 12.2

void irq_free_descs(uint param_1,int param_2)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;

  if ((0xff < param_1) || (0x100 < param_1 + param_2)) {
    return;
  }
  mutex_lock(&DAT_c080c634);
  if (param_2 != 0) {
    puVar3 = &DAT_c080c644 + param_1 * 0x23;
    uVar2 = param_1;
    do {
      puVar1 = puVar3;
      if (0xff < uVar2) {
        puVar1 = (uint *)0x0;
      }
      disableIRQinterrupts();
      puVar1[0xf] = puVar1[0xf] & 0xfff000f0 | 0xc00;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[7] = (uint)puVar1;
      puVar1[5] = uVar2;
      puVar1[8] = (uint)&DAT_c0815360;
      puVar1[0xb] = 0;
      puVar1[0xd] = 0xc043eb49;
      puVar1[0x11] = 1;
      puVar1[0x14] = 0;
      puVar1[0x16] = 0;
      puVar1[0x13] = 0;
      puVar1[0x21] = 0;
      puVar1[0x22] = 0;
      *puVar1 = *puVar1 | 0x10000;
      *(undefined4 *)puVar1[0xc] = 0;
      uVar2 = uVar2 + 1;
      puVar3 = puVar3 + 0x23;
    } while (param_1 + param_2 != uVar2);
  }
  bitmap_clear(0xc083e568,param_1,param_2);
  mutex_unlock(&DAT_c080c634);
  return;
}
