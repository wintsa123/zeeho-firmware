// 功能：功能未能确认；通过 *param_1 + 4 处的函数指针间接调用。
// 名称：aws_crt_statistics_handler_destroy
// 地址：0x56dd52
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_crt_statistics_handler_destroy(int *param_1)

{
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))(param_1);
  }
  return;
}
