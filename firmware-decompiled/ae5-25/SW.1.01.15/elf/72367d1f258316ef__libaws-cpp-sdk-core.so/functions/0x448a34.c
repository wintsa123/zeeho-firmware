// 功能：销毁代理连接上下文：状态置 5；无代理连接时以保存错误通知回调并销毁用户数据，否则释放 CONNECT 流与消息、关闭底层通道并释放代理连接引用
// 名称：FUN_00448a34
// 地址：0x448a34
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00448a34(int param_1)

{
  int iVar1;

  *(undefined4 *)(param_1 + 4) = 5;
  if (*(int *)(param_1 + 0x10) == 0) {
    FUN_004487f8(param_1,0,*(undefined4 *)(param_1 + 8));
    aws_http_proxy_user_data_destroy(param_1);
  }
  else {
    if (*(int *)(param_1 + 0x1c) != 0) {
      aws_http_stream_release(*(undefined4 *)(param_1 + 0x1c));
      *(undefined4 *)(param_1 + 0x1c) = 0;
    }
    if (*(int *)(param_1 + 0x18) != 0) {
      aws_http_message_destroy(*(undefined4 *)(param_1 + 0x18));
      *(undefined4 *)(param_1 + 0x18) = 0;
    }
    iVar1 = *(int *)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 0x10) = 0;
    aws_channel_shutdown(*(undefined4 *)(*(int *)(iVar1 + 0x14) + 4),*(undefined4 *)(param_1 + 8));
    aws_http_connection_release(iVar1);
  }
  return;
}
