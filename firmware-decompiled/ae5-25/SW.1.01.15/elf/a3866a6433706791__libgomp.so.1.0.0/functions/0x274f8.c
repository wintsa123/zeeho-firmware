// 功能：功能未能确认；可见对 pthread_self、pthread_setaffinity_np 的调用。
// 名称：FUN_000274f8
// 地址：0x274f8
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_000274f8(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  pthread_t __th;
  undefined4 in_r3;
  int iVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if ((DAT_0004243c != (undefined4 *)0x0) ||
     (iVar3 = FUN_00027408(1,0xffffffff,1,in_r3,in_r3), iVar3 != 0)) {
    puVar1 = DAT_0004243c;
    __th = pthread_self();
    pthread_setaffinity_np(__th,DAT_00042494,(cpu_set_t *)*puVar1);
    iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)(iVar3 + 0x38) = 1;
    uVar2 = DAT_00042460;
    *(undefined4 *)(iVar3 + 0x20) = 0;
    *(undefined4 *)(iVar3 + 0x24) = uVar2;
  }
  return;
}
