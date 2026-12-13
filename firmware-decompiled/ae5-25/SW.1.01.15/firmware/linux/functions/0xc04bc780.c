// 功能：功能未能确认；可见对 __wake_up、eventfd_ctx_put 的调用。
// 名称：eventfd_release
// 地址：0xc04bc780
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 eventfd_release(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_2 + 0x78);
  __wake_up(iVar1 + 4,3,1,0x10);
  eventfd_ctx_put(iVar1);
  return 0;
}
