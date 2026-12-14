// 功能：编码 HEADERS 或 CONTINUATION 帧：根据帧状态设置 END_STREAM、END_HEADERS、PADDED 和 PRIORITY 标志，写出帧头、填充长度、优先级/承诺流 ID 与头块片段；空间不足时置重试标志，完成后更新帧编码状态
// 名称：FUN_0043ee80
// 地址：0x43ee80
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0043ee80(int param_1,int param_2,undefined4 param_3,undefined1 *param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  char *pcVar5;
  char *pcVar6;
  code *pcVar7;
  undefined4 uVar8;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 local_40;
  int *local_3c;
  int local_38;
  int *local_34;
  uint local_30;
  uint local_2c;
  byte local_25;
  int local_24;
  undefined4 *local_20;
  int local_1c;
  byte local_16;
  byte local_15;
  int local_14;

  local_15 = 0;
  local_16 = 0;
  local_1c = 0;
  local_20 = (undefined4 *)0x0;
  local_24 = 0;
  if (*(int *)(param_1 + 0x30) == 1) {
    local_14 = *(int *)(param_1 + 0x10);
    if (*(char *)(param_1 + 0x20) != '\0') {
      local_15 = 8;
      local_16 = *(byte *)(param_1 + 0x20);
      local_24 = local_16 + 1;
    }
    if (*(char *)(param_1 + 0x22) != '\0') {
      local_1c = param_1 + 0x24;
      local_15 = local_15 | 0x20;
      local_24 = DAT_00672ae8 + local_24;
    }
    if (*(char *)(param_1 + 0x21) != '\0') {
      local_15 = local_15 | 1;
    }
    if (local_14 == 5) {
      local_20 = (undefined4 *)(param_1 + 0x2c);
      local_24 = local_24 + 4;
    }
  }
  else {
    local_14 = 9;
  }
  iVar2 = FUN_0043e508(param_2,param_3,&local_40);
  if ((iVar2 == 0) && (iVar2 = FUN_0043e1f0(local_40,local_24,&local_44), iVar2 == 0)) {
    local_2c = FUN_0043e210(local_44,*(undefined4 *)(param_1 + 0x44));
    if (local_2c == *(uint *)(param_1 + 0x44)) {
      local_15 = local_15 | 4;
    }
    else {
      local_30 = local_24 + 9;
      if (local_2c < local_30) goto LAB_0043f1aa;
    }
    local_34 = (int *)aws_logger_get();
    if ((local_34 != (int *)0x0) &&
       (uVar3 = (**(code **)(*local_34 + 4))(local_34,0x802), 5 < uVar3)) {
      pcVar7 = *(code **)*local_34;
      uVar8 = *(undefined4 *)(param_2 + 4);
      uVar4 = aws_h2_frame_type_to_str(local_14);
      if ((local_15 & 4) == 0) {
        pcVar5 = "";
      }
      else {
        pcVar5 = " END_HEADERS";
      }
      if ((local_15 & 1) == 0) {
        pcVar6 = "";
      }
      else {
        pcVar6 = " END_STREAM";
      }
      (*pcVar7)(local_34,6,0x802,"id=%p Encoding frame type=%s stream_id=%u%s%s",uVar8,uVar4,
                *(undefined4 *)(param_1 + 0x14),pcVar5,pcVar6);
    }
    local_25 = 1;
    local_38 = local_24 + local_2c;
    FUN_0043e67a(local_14,*(undefined4 *)(param_1 + 0x14),local_38,local_15,param_3);
    if ((local_15 & 8) != 0) {
      if (local_14 == 9) {
                    /* WARNING: Subroutine does not return */
        aws_fatal_assert("frame_type != AWS_H2_FRAME_T_CONTINUATION",
                         "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_frames.c"
                         ,0x2b9);
      }
      bVar1 = aws_byte_buf_write_u8(param_3,local_16);
      local_25 = (local_25 & bVar1) != 0;
    }
    if ((local_15 & 0x20) != 0) {
      if (local_14 != 1) {
                    /* WARNING: Subroutine does not return */
        aws_fatal_assert("frame_type == AWS_H2_FRAME_T_HEADERS",
                         "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_frames.c"
                         ,0x2bf);
      }
      FUN_0043e55e(local_1c,param_3);
    }
    if (local_20 != (undefined4 *)0x0) {
      if (local_14 != 5) {
                    /* WARNING: Subroutine does not return */
        aws_fatal_assert("frame_type == AWS_H2_FRAME_T_PUSH_PROMISE",
                         "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_frames.c"
                         ,0x2c5);
      }
      bVar1 = aws_byte_buf_write_be32(param_3,*local_20);
      local_25 = (local_25 & bVar1) != 0;
    }
    if (local_2c != 0) {
      aws_byte_cursor_advance(&local_4c,param_1 + 0x44,local_2c);
      bVar1 = aws_byte_buf_write_from_whole_cursor(param_3,local_4c,uStack_48);
      local_25 = (local_25 & bVar1) != 0;
    }
    if ((local_15 & 8) != 0) {
      bVar1 = aws_byte_buf_write_u8_n(param_3,0,local_16);
      local_25 = (local_25 & bVar1) != 0;
    }
    if (local_25 != 1) {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("writes_ok",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_frames.c"
                       ,0x2d4);
    }
    if ((local_15 & 4) == 0) {
      uVar4 = 2;
    }
    else {
      uVar4 = 3;
    }
    *(undefined4 *)(param_1 + 0x30) = uVar4;
    *param_4 = 0;
  }
  else {
LAB_0043f1aa:
    local_3c = (int *)aws_logger_get();
    if ((local_3c != (int *)0x0) &&
       (uVar3 = (**(code **)(*local_3c + 4))(local_3c,0x802), 5 < uVar3)) {
      pcVar7 = *(code **)*local_3c;
      uVar8 = *(undefined4 *)(param_2 + 4);
      uVar4 = aws_h2_frame_type_to_str(*(undefined4 *)(param_1 + 0x10));
      (*pcVar7)(local_3c,6,0x802,"id=%p Insufficient space to encode %s for stream %u right now",
                uVar8,uVar4,*(undefined4 *)(param_1 + 0x14));
    }
    *param_4 = 1;
  }
  return;
}
