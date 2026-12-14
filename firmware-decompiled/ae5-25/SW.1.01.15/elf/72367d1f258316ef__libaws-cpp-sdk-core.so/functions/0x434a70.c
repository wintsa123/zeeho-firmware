// 功能：销毁 H2 连接对象：记录日志，断言活动流哈希、各种流链表为空，逐个销毁待发帧链表中的 H2 帧，清理互斥量、缓存、解码器、帧编码器、哈希表和内存缓冲，最后释放对象
// 名称：FUN_00434a70
// 地址：0x434a70
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00434a70(int param_1)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;

  iVar5 = *(int *)(param_1 + 0xc);
  piVar2 = (int *)aws_logger_get();
  if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x801), 5 < uVar3)) {
    (**(code **)*piVar2)(piVar2,6,0x801,"id=%p: %s",iVar5,"Destroying connection");
  }
  iVar4 = aws_hash_table_is_valid(iVar5 + 0x1a0);
  if ((iVar4 != 0) && (iVar4 = aws_hash_table_get_entry_count(iVar5 + 0x1a0), iVar4 != 0)) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("!aws_hash_table_is_valid(&connection->thread_data.active_streams_map) || aws_hash_table_get_entry_count(&connection->thread_data.active_streams_map) == 0"
                     ,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_connection.c"
                     ,0x1d6);
  }
  cVar1 = FUN_00433054(iVar5 + 0x1c4);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_linked_list_empty(&connection->thread_data.waiting_streams_list)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_connection.c"
                     ,0x1da);
  }
  cVar1 = FUN_00433054(iVar5 + 0x1b4);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_linked_list_empty(&connection->thread_data.stalled_window_streams_list)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_connection.c"
                     ,0x1db);
  }
  cVar1 = FUN_00433054(iVar5 + 0x1a4);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_linked_list_empty(&connection->thread_data.outgoing_streams_list)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_connection.c"
                     ,0x1dc);
  }
  cVar1 = FUN_00433054(iVar5 + 0x254);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_linked_list_empty(&connection->synced_data.pending_stream_list)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_connection.c"
                     ,0x1dd);
  }
  cVar1 = FUN_00433054(iVar5 + 0x264);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_linked_list_empty(&connection->synced_data.pending_frame_list)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_connection.c"
                     ,0x1de);
  }
  cVar1 = FUN_00433054(iVar5 + 0x274);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_linked_list_empty(&connection->synced_data.pending_settings_list)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_connection.c"
                     ,0x1df);
  }
  cVar1 = FUN_00433054(iVar5 + 0x284);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_linked_list_empty(&connection->synced_data.pending_ping_list)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_connection.c"
                     ,0x1e0);
  }
  cVar1 = FUN_00433054(iVar5 + 0x294);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_linked_list_empty(&connection->synced_data.pending_goaway_list)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_connection.c"
                     ,0x1e1);
  }
  cVar1 = FUN_00433054(iVar5 + 0x18c);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_linked_list_empty(&connection->thread_data.pending_ping_queue)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_connection.c"
                     ,0x1e2);
  }
  cVar1 = FUN_00433054(iVar5 + 0x17c);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_linked_list_empty(&connection->thread_data.pending_settings_queue)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_connection.c"
                     ,0x1e3);
  }
  while( true ) {
    cVar1 = FUN_00433054(iVar5 + 0x1d4);
    if (cVar1 == '\x01') break;
    iVar4 = FUN_004336ac(iVar5 + 0x1d4);
    aws_h2_frame_destroy(iVar4 + -8);
  }
  if (*(int *)(iVar5 + 0x1fc) != 0) {
    aws_mem_release(*(undefined4 *)(iVar5 + 0x18),*(undefined4 *)(iVar5 + 0x1fc));
  }
  aws_h2_decoder_destroy(*(undefined4 *)(iVar5 + 0xd8));
  aws_h2_frame_encoder_clean_up(iVar5 + 0xdc);
  aws_hash_table_clean_up(iVar5 + 0x1a0);
  aws_cache_destroy(*(undefined4 *)(iVar5 + 0x1e4));
  aws_mutex_clean_up(iVar5 + 0x238);
  aws_mem_release(*(undefined4 *)(iVar5 + 0x18),iVar5);
  return;
}
