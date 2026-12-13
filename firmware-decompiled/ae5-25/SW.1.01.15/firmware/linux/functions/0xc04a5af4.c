// 功能：功能未能确认；可见对 put_mountpoint、namespace_unlock 的调用。
// 名称：unlock_mount
// 地址：0xc04a5af4
// 组件：Linux
// 反编译器：Ghidra 12.2

void unlock_mount(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 8);
  put_mountpoint();
  namespace_unlock();
  up_write(*(int *)(iVar1 + 0x28) + 100);
  return;
}
