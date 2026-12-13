// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x11c 处的操作。
// 名称：FUN_000368bc
// 地址：0x368bc
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_000368bc(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x11c) = param_2;
  return *(undefined4 *)(param_1 + 0x11c);
}
