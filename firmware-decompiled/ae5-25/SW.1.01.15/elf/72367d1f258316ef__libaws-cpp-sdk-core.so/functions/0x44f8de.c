// 功能：从 HTTP 消息 future 中按移动语义取出结果：调用通用 future 获取结果并返回其中的消息指针，原槽位被清空
// 名称：aws_future_http_message_get_result_by_move
// 地址：0x44f8de
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_future_http_message_get_result_by_move(undefined4 param_1)

{
  undefined4 local_c;

  aws_future_impl_get_result_by_move(param_1,&local_c);
  return local_c;
}
