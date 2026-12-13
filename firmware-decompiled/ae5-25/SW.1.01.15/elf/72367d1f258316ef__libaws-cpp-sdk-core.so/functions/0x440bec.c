// 功能：功能未能确认；可见对 aws_channel_thread_is_callers_thread、aws_fatal_assert 的调用。
// 名称：FUN_00440bec
// 地址：0x440bec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00440bec(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  code *pcVar7;
  undefined4 uVar8;
  undefined4 uVar9;

  iVar2 = FUN_004409f8(param_1);
  cVar1 = aws_channel_thread_is_callers_thread(*(undefined4 *)(*(int *)(iVar2 + 0x14) + 4));
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_channel_thread_is_callers_thread(s_get_h2_connection(stream)->base.channel_slot->channel)"
                     ,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_stream.c"
                     ,0xd5);
  }
  if (param_2 < 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("increment_size <= (0x7FFFFFFF)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_stream.c"
                     ,0xd6);
  }
  uVar3 = FUN_004409f8(param_1);
  iVar2 = aws_h2_frame_new_window_update
                    (*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0xc),param_2);
  if (iVar2 == 0) {
    piVar4 = (int *)aws_logger_get();
    if ((piVar4 != (int *)0x0) && (uVar5 = (**(code **)(*piVar4 + 4))(piVar4,0x805), 1 < uVar5)) {
      pcVar7 = *(code **)*piVar4;
      uVar8 = *(undefined4 *)(param_1 + 0xc);
      uVar9 = *(undefined4 *)(param_1 + 8);
      uVar3 = aws_h2_stream_state_to_str(*(undefined4 *)(param_1 + 0xf8));
      uVar6 = aws_last_error();
      uVar6 = aws_error_name(uVar6);
      (*pcVar7)(piVar4,2,0x805,
                "id=%u connection=%p state=%s: Failed to create WINDOW_UPDATE frame on connection, error %s"
                ,uVar8,uVar9,uVar3,uVar6);
    }
    uVar3 = 0xffffffff;
  }
  else {
    aws_h2_connection_enqueue_outgoing_frame(uVar3,iVar2);
    uVar3 = 0;
  }
  return uVar3;
}
