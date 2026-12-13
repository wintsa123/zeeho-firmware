// 功能：功能未能确认；可见对 dlclose 的调用。
// 名称：aws_shared_library_clean_up
// 地址：0x474a68
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_shared_library_clean_up(int *param_1)

{
  if ((param_1 != (int *)0x0) && (*param_1 != 0)) {
    dlclose(*param_1);
    *param_1 = 0;
  }
  return;
}
