// 功能：读取并返回 param_1 偏移 4 处的字段。
// 名称：FUN_00019d2c
// 地址：0x19d2c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00019d2c(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}
