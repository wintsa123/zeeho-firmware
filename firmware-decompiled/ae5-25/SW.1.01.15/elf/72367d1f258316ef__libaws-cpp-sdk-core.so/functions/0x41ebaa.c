// 功能：功能未能确认；可见函数指针操作。
// 名称：aws_signable_destroy
// 地址：0x41ebaa
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_signable_destroy(int param_1)

{
  if ((param_1 != 0) && (*(int *)(param_1 + 8) != 0)) {
    (**(code **)(*(int *)(param_1 + 8) + 0xc))(param_1);
  }
  return;
}
