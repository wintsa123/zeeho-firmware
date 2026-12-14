// 功能：驱动帧编码器编码一帧：拒绝在前一帧未完成时切换帧，调用帧操作表的编码回调，按完成标志维护当前帧指针；失败时记录错误并置编码器粘性错误状态
// 名称：aws_h2_encode_frame
// 地址：0x43fc04
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_h2_encode_frame(int param_1,int *param_2,int param_3,char *param_4)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  code *pcVar6;
  undefined4 uVar7;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("encoder",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_frames.c"
                     ,0x4a8);
  }
  if (param_2 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("frame",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_frames.c"
                     ,0x4a9);
  }
  if (param_3 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("output",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_frames.c"
                     ,0x4aa);
  }
  if (param_4 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("frame_complete",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_frames.c"
                     ,0x4ab);
  }
  if (*(char *)(param_1 + 0x60) == '\0') {
    if ((*(int *)(param_1 + 0x58) != 0) && (param_2 != *(int **)(param_1 + 0x58))) {
      piVar1 = (int *)aws_logger_get();
      if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x802), 1 < uVar2)) {
        (**(code **)*piVar1)
                  (piVar1,2,0x802,"id=%p %s",*(undefined4 *)(param_1 + 4),
                   "Cannot encode new frame until previous frame completes");
      }
      uVar3 = FUN_0043e1a4(0x26);
      return uVar3;
    }
    *param_4 = '\0';
    iVar4 = (**(code **)(*param_2 + 4))(param_2,param_1,param_3,param_4);
    if (iVar4 == 0) {
      if (*param_4 != '\0') {
        param_2 = (int *)0x0;
      }
      *(int **)(param_1 + 0x58) = param_2;
      uVar3 = 0;
    }
    else {
      piVar1 = (int *)aws_logger_get();
      if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x802), 1 < uVar2)) {
        pcVar6 = *(code **)*piVar1;
        uVar7 = *(undefined4 *)(param_1 + 4);
        uVar3 = aws_h2_frame_type_to_str(param_2[4]);
        iVar4 = param_2[5];
        uVar5 = aws_last_error();
        uVar5 = aws_error_name(uVar5);
        (*pcVar6)(piVar1,2,0x802,"id=%p Failed to encode frame type=%s stream_id=%u, %s",uVar7,uVar3
                  ,iVar4,uVar5);
      }
      *(undefined1 *)(param_1 + 0x60) = 1;
      uVar3 = 0xffffffff;
    }
  }
  else {
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x802), 1 < uVar2)) {
      (**(code **)*piVar1)
                (piVar1,2,0x802,"id=%p %s",*(undefined4 *)(param_1 + 4),
                 "Encoder cannot be used again after an error");
    }
    uVar3 = FUN_0043e1a4(0x26);
  }
  return uVar3;
}
