// 功能：功能未能确认；可见将 0 写入 param_1 偏移 4 处的操作。
// 名称：FUN_002aacd0
// 地址：0x2aacd0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

int FUN_002aacd0(int param_1)

{
  *(undefined4 *)(param_1 + 4) = 0;
  return param_1;
}
