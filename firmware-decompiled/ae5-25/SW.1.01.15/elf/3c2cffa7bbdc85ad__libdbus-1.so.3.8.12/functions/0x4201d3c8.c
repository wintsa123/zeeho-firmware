// 功能：读取并返回 param_1 偏移 0x10 处的字段。
// 名称：FUN_4201d3c8
// 地址：0x4201d3c8
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_4201d3c8(int param_1)

{
  return *(undefined4 *)(param_1 + 0x10);
}
