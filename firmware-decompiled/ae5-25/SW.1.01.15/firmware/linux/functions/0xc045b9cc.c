// 功能：读取 pids.current：以原子访问读取 pids css 的 current 计数字段（css+0x68 的 64 位）并返回。
// 名称：pids_current_read
// 地址：0xc045b9cc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8 pids_current_read(int param_1)

{
  ExclusiveAccess((undefined8 *)(param_1 + 0x68));
  return *(undefined8 *)(param_1 + 0x68);
}
