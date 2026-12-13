// 功能：功能未能确认；可见对 kernfs_seq_stop_active、mutex_unlock 的调用。
// 名称：kernfs_seq_stop
// 地址：0xc04cdb4c
// 组件：Linux
// 反编译器：Ghidra 12.2

void kernfs_seq_stop(int param_1,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x48);
  if (param_2 != -0x13) {
    kernfs_seq_stop_active();
  }
  mutex_unlock(iVar1 + 0xc);
  return;
}
