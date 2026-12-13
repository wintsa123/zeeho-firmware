// 功能：功能未能确认；可见对 del_timer、instance_put 的调用。
// 名称：__nfulnl_flush
// 地址：0xc064c5a0
// 组件：Linux
// 反编译器：Ghidra 12.2

void __nfulnl_flush(int param_1)

{
  int iVar1;

  iVar1 = del_timer(param_1 + 0x14);
  if (iVar1 != 0) {
    instance_put(param_1);
  }
  if (*(int *)(param_1 + 0x10) == 0) {
    return;
  }
  __nfulnl_send(param_1);
  return;
}
