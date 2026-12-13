// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x18 处的操作。
// 名称：FUN_0042dd5a
// 地址：0x42dd5a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0042dd5a(int param_1,undefined4 param_2)

{
  FUN_0042dd32(param_1,0x42dac1);
  *(undefined4 *)(param_1 + 0x18) = param_2;
  return;
}
