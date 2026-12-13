// 功能：将 0 写入 param_1 偏移 0x7bc 处的字段。
// 名称：FUN_00046168
// 地址：0x46168
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_00046168(int param_1)

{
  *(undefined8 *)(param_1 + 0x7bc) = 0;
  return;
}
