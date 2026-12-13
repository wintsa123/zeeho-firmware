// 功能：功能未能确认；可见对 aws_channel_thread_is_callers_thread、aws_fatal_assert 的调用。
// 名称：aws_h2_stream_on_decoder_headers_begin
// 地址：0x442644
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * aws_h2_stream_on_decoder_headers_begin(undefined4 *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 local_10;
  undefined4 uStack_c;

  iVar2 = FUN_004409f8(param_2);
  cVar1 = aws_channel_thread_is_callers_thread(*(undefined4 *)(*(int *)(iVar2 + 0x14) + 4));
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_channel_thread_is_callers_thread(s_get_h2_connection(stream)->base.channel_slot->channel)"
                     ,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_stream.c"
                     ,0x372);
  }
  FUN_00440a90(&local_10,param_2,1);
  iVar2 = aws_h2err_failed(local_10,uStack_c);
  if (iVar2 == 0) {
    aws_high_res_clock_get_ticks(param_2 + 0x50);
    *param_1 = 0;
    param_1[1] = 0;
  }
  else {
    FUN_00441bb4(param_1,param_2,local_10,uStack_c);
  }
  return param_1;
}
