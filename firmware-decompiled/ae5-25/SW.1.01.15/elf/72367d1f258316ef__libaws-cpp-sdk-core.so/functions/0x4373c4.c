// 功能：发送 HTTP/2 客户端连接前言：从通道消息池获取 0x18 字节消息，向消息缓冲写入 "PRI * HTTP/2.0\r\n\r\nSM\r\n\r\n" 并通过 aws_channel_slot_send_message 发出；写入或发送失败释放消息并返回 -1
// 名称：FUN_004373c4
// 地址：0x4373c4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004373c4(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;

  puVar2 = (undefined4 *)
           aws_channel_acquire_message_from_pool
                     (*(undefined4 *)(*(int *)(param_1 + 0x14) + 4),0,0x18);
  if (puVar2 != (undefined4 *)0x0) {
    cVar1 = aws_byte_buf_write_from_whole_cursor(puVar2 + 1,0x18,"PRI * HTTP/2.0\r\n\r\nSM\r\n\r\n")
    ;
    if (cVar1 == '\x01') {
      iVar3 = aws_channel_slot_send_message(*(undefined4 *)(param_1 + 0x14),puVar2,1);
      if (iVar3 == 0) {
        return 0;
      }
    }
    else {
      FUN_00432e88(0x26);
    }
  }
  if (puVar2 != (undefined4 *)0x0) {
    aws_mem_release(*puVar2,puVar2);
  }
  return 0xffffffff;
}
