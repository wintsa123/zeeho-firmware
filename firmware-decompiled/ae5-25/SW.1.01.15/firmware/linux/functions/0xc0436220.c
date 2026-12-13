// 功能：功能未能确认；可见对 __vtime_account_system 的调用。
// 名称：vtime_guest_exit
// 地址：0xc0436220
// 组件：Linux
// 反编译器：Ghidra 12.2

void vtime_guest_exit(int param_1)

{
  int iVar1;
  undefined1 auStack_88 [128];

  *(int *)(param_1 + 0x298) = *(int *)(param_1 + 0x298) + 1;
  __vtime_account_system();
  iVar1 = *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 0xc);
  *(uint *)(iVar1 + 0xc) = *(uint *)(iVar1 + 0xc) & 0xffffffef;
  *(int *)(param_1 + 0x298) = *(int *)(param_1 + 0x298) + 1;
  return;
}
