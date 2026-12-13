// 功能：功能未能确认；可见对 aws_channel_thread_is_callers_thread、aws_fatal_assert 的调用。
// 名称：aws_h2_stream_on_decoder_data_i
// 地址：0x443314
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 *
aws_h2_stream_on_decoder_data_i
          (undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  code *pcVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 local_40;
  undefined4 uStack_3c;
  int local_38;
  undefined4 *local_34;
  undefined4 local_24;
  undefined4 uStack_20;
  int *local_1c;

  local_40 = param_3;
  uStack_3c = param_4;
  local_38 = param_2;
  local_34 = param_1;
  iVar2 = FUN_004409f8(param_2);
  cVar1 = aws_channel_thread_is_callers_thread(*(undefined4 *)(*(int *)(iVar2 + 0x14) + 4));
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_channel_thread_is_callers_thread(s_get_h2_connection(stream)->base.channel_slot->channel)"
                     ,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_stream.c"
                     ,0x478);
  }
  if ((*(int *)(local_38 + 0x1c) == 0) ||
     (iVar2 = (**(code **)(local_38 + 0x1c))(local_38,&local_40,*(undefined4 *)(local_38 + 0x10)),
     iVar2 == 0)) {
    *local_34 = 0;
    local_34[1] = 0;
  }
  else {
    local_1c = (int *)aws_logger_get();
    if ((local_1c != (int *)0x0) &&
       (uVar3 = (**(code **)(*local_1c + 4))(local_1c,0x805), 1 < uVar3)) {
      pcVar6 = *(code **)*local_1c;
      uVar7 = *(undefined4 *)(local_38 + 0xc);
      uVar8 = *(undefined4 *)(local_38 + 8);
      uVar4 = aws_h2_stream_state_to_str(*(undefined4 *)(local_38 + 0xf8));
      uVar5 = aws_last_error();
      uVar5 = aws_error_name(uVar5);
      (*pcVar6)(local_1c,2,0x805,
                "id=%u connection=%p state=%s: Incoming body callback raised error, %s",uVar7,uVar8,
                uVar4,uVar5);
    }
    aws_h2err_from_last_error(&local_24);
    FUN_00441bb4(local_34,local_38,local_24,uStack_20);
  }
  return local_34;
}
