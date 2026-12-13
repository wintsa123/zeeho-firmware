// 功能：功能未能确认；可见对 coprocessor_movefromRt 的调用。
// 名称：FUN_41d925dc
// 地址：0x41d925dc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41d925dc(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;

  puVar3 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  DAT_41e62104 = *(int *)(DAT_41e620d0 + 0x24) + 0x100;
  iVar2 = *(int *)(DAT_41e620d0 + 0x30) + 0x200;
  DAT_41e62108 = iVar2;
  iVar1 = *(int *)(DAT_41e620d0 + 0x28) + 0x200;
  DAT_41e6210c = iVar1;
  if ((undefined4 *)*puVar3 == &DAT_41e620d0) {
    puVar3[5] = DAT_41e62104;
    puVar3[4] = iVar1;
    puVar3[3] = iVar2;
    return;
  }
  return;
}
