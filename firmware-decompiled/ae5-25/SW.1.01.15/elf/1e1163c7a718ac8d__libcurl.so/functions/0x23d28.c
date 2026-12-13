// 功能：读取并返回 param_1 偏移 4 处的字段。
// 名称：FUN_00023d28
// 地址：0x23d28
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00023d28(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}
