// 功能：功能未能确认；可见对 ExclusiveAccess 的调用。
// 名称：pids_current_read
// 地址：0xc045b9cc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8 pids_current_read(int param_1)

{
  ExclusiveAccess((undefined8 *)(param_1 + 0x68));
  return *(undefined8 *)(param_1 + 0x68);
}
