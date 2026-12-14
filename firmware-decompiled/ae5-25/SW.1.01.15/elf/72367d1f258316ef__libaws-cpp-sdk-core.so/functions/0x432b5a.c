// 功能：为入站请求创建服务端 H1 流：构造流对象后分配下一个 HTTP 流 ID，标记流状态为打开，设置已接收头/消息的回调指针并递增连接当前流计数
// 名称：aws_h1_stream_new_request_handler
// 地址：0x432b5a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int aws_h1_stream_new_request_handler(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_00432968(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                       *(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10),
                       *(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x1c),
                       *(undefined4 *)(param_1 + 0x20));
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    uVar2 = aws_http_connection_get_next_stream_id(*(undefined4 *)(param_1 + 4));
    *(undefined4 *)(iVar1 + 0xc) = uVar2;
    *(undefined4 *)(iVar1 + 0x1a4) = 1;
    *(int *)(iVar1 + 0xac) = iVar1 + 0x70;
    *(undefined4 *)(*(int *)(iVar1 + 0xac) + 0x10) = *(undefined4 *)(param_1 + 0x18);
    FUN_004318d2(iVar1 + 0x2c,1);
  }
  return iVar1;
}
