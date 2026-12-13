// 功能：将 param_2 写入 param_1 偏移 0x18 处的字段。
// 名称：FUN_00023d2c
// 地址：0x23d2c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_00023d2c(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x18) = param_2;
  return;
}
