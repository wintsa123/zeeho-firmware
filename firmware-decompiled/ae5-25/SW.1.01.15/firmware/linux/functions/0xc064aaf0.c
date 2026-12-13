// 功能：功能未能确认；可见对 mutex_lock、mutex_unlock 的调用。
// 名称：nfnetlink_subsys_register
// 地址：0xc064aaf0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 nfnetlink_subsys_register(int param_1)

{
  int iVar1;

  mutex_lock((uint)*(byte *)(param_1 + 4) * 0x10 + -0x3f7b2ff4);
  iVar1 = (uint)*(byte *)(param_1 + 4) * 0x10;
  if (*(int *)(iVar1 + -0x3f7b2fe8) == 0) {
    *(int *)((uint)*(byte *)(param_1 + 4) * 0x10 + -0x3f7b2fe8) = param_1;
    mutex_unlock((uint)*(byte *)(param_1 + 4) * 0x10 + -0x3f7b2ff4);
    return 0;
  }
  mutex_unlock(iVar1 + -0x3f7b2ff4);
  return 0xfffffff0;
}
