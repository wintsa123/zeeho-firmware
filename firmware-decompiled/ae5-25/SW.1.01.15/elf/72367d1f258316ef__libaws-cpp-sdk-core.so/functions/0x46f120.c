// 功能：功能未能确认；可见函数指针操作。
// 名称：aws_custom_key_op_handler_perform_operation
// 地址：0x46f120
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_custom_key_op_handler_perform_operation(int param_1,undefined4 param_2)

{
  (*(code *)**(undefined4 **)(param_1 + 4))(param_1,param_2);
  return;
}
