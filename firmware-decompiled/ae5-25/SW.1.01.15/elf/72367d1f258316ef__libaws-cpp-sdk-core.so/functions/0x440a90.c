// 功能：校验帧类型在当前流状态下是否可接收：按状态表判定，不可接收时记录流状态、帧类型日志并返回 HTTP/2 错误（普通非法为 1，半关闭或已关闭流为 5）
// 名称：FUN_00440a90
// 地址：0x440a90
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00440a90(undefined4 *param_1,int param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  code *pcVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 local_20;
  char local_19;

  if (9 < param_3) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("frame_type < AWS_H2_FRAME_T_UNKNOWN",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_stream.c"
                     ,0xb2);
  }
  iVar2 = FUN_004409f8(param_2);
  cVar1 = aws_channel_thread_is_callers_thread(*(undefined4 *)(*(int *)(iVar2 + 0x14) + 4));
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_channel_thread_is_callers_thread(s_get_h2_connection(stream)->base.channel_slot->channel)"
                     ,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_stream.c"
                     ,0xb3);
  }
  iVar2 = *(int *)(param_2 + 0xf8);
  if (*(int *)(param_2 + 0xac) == 0) {
    local_19 = *(char *)(param_3 + iVar2 * 0xb + 0x672aec);
  }
  else {
    local_19 = (&DAT_00672b3c)[param_3 + iVar2 * 0xb];
  }
  if (local_19 == '\0') {
    local_20 = 1;
    if ((iVar2 == 6) || (iVar2 == 5)) {
      local_20 = 5;
    }
    piVar3 = (int *)aws_logger_get();
    if ((piVar3 != (int *)0x0) && (uVar4 = (**(code **)(*piVar3 + 4))(piVar3,0x805), 1 < uVar4)) {
      pcVar8 = *(code **)*piVar3;
      uVar9 = *(undefined4 *)(param_2 + 0xc);
      uVar10 = *(undefined4 *)(param_2 + 8);
      uVar5 = aws_h2_stream_state_to_str(*(undefined4 *)(param_2 + 0xf8));
      uVar6 = aws_h2_frame_type_to_str(param_3);
      uVar7 = aws_h2_stream_state_to_str(iVar2);
      (*pcVar8)(piVar3,2,0x805,
                "id=%u connection=%p state=%s: Malformed message, cannot receive %s frame in %s state"
                ,uVar9,uVar10,uVar5,uVar6,uVar7);
    }
    aws_h2err_from_h2_code(param_1,local_20);
  }
  else {
    *param_1 = 0;
    param_1[1] = 0;
  }
  return param_1;
}
