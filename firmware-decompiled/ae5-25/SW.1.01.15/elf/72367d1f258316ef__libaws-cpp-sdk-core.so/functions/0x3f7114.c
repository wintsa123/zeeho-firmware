// 功能：功能未能确认；可见将 0 写入 param_1 偏移 4 处的操作。
// 名称：FUN_003f7114
// 地址：0x3f7114
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_003f7114(int param_1)

{
  *(undefined4 *)(param_1 + 4) = 0;
  return param_1;
}
