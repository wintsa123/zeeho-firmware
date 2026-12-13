// 功能：功能未能确认；函数体调用了 FUN_004ebafe。
// 名称：FUN_004ebbc0
// 地址：0x4ebbc0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_004ebbc0(int *param_1)

{
  if ((param_1 != (int *)0x0) && (*param_1 != 0)) {
    FUN_004ebafe(*param_1);
  }
  return;
}
