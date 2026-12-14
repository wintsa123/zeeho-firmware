// 功能：接受循环结束回调：停止接受、关闭监听 socket 并释放连接参数
// 名称：FUN_00457040
// 地址：0x457040
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00457040(undefined4 param_1,int param_2)

{
  aws_socket_stop_accept(param_2 + 4);
  aws_socket_clean_up(param_2 + 4);
  FUN_00456866(param_2);
  return;
}
