// 功能：功能未能确认；可见对 LYM_InterrogateController 的调用。
// 名称：dm_handle_controller_ready_ntf
// 地址：0x25c290
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0025c2be) */

void dm_handle_controller_ready_ntf(void)

{
  LYMCB._26_2_ = LYMCB._26_2_ | 1;
  LYM_InterrogateController();
  return;
}
