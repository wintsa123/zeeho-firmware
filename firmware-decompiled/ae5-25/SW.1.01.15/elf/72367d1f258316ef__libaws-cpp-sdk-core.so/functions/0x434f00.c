// 功能：把 H2 帧加入待发送链表：断言帧含 stream/source 且处于通道线程；普通帧直接用 FUN_004334f0 尾插，带优先级标志的帧从头扫描链表，跳过正在编码的当前帧，插入到首个非优先节点之前
// 名称：aws_h2_connection_enqueue_outgoing_frame
// 地址：0x434f00
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_h2_connection_enqueue_outgoing_frame(int param_1,int param_2)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *local_c;

  if (*(int *)(param_2 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("frame->type != AWS_H2_FRAME_T_DATA",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_connection.c"
                     ,0x248);
  }
  cVar1 = aws_channel_thread_is_callers_thread(*(undefined4 *)(*(int *)(param_1 + 0x14) + 4));
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_channel_thread_is_callers_thread(connection->base.channel_slot->channel)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_connection.c"
                     ,0x249);
  }
  if (*(char *)(param_2 + 0x18) == '\0') {
    FUN_004334f0(param_1 + 0x1d4,param_2 + 8);
  }
  else {
    local_c = (undefined4 *)FUN_004331f0(param_1 + 0x1d4);
    puVar2 = (undefined4 *)FUN_00433284(param_1 + 0x1d4);
    while (local_c != puVar2) {
      if (local_c + -2 == *(undefined4 **)(param_1 + 0x1f8)) {
        local_c = (undefined4 *)*local_c;
      }
      else {
        if (*(char *)(local_c + 4) != '\x01') break;
        local_c = (undefined4 *)*local_c;
      }
    }
    FUN_00433318(local_c,param_2 + 8);
  }
  return;
}
