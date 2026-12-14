// 功能：提交流式 trailer 写操作：构造并校验 aws_h1_trailer_new，加锁要求流打开且可写 chunk 响应、尚未写过 trailer 且未写最终块，保存 trailer 指针并置标志后调度流任务；重复写/在终块后写均返回 0x26
// 名称：FUN_004325d4
// 地址：0x4325d4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004325d4(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  code *pcVar6;
  bool bVar7;
  int local_14;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("stream_base",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h1_stream.c"
                     ,0xf2);
  }
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("trailing_headers",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h1_stream.c"
                     ,0xf3);
  }
  iVar1 = aws_h1_trailer_new(*(undefined4 *)(param_1 + 4),param_2);
  if (iVar1 == 0) {
    piVar2 = (int *)aws_logger_get();
    if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x805), 1 < uVar3)) {
      pcVar6 = *(code **)*piVar2;
      uVar4 = aws_last_error();
      uVar5 = aws_last_error();
      uVar5 = aws_error_name(uVar5);
      (*pcVar6)(piVar2,2,0x805,"id=%p: Failed to initialize streamed trailer, error %d (%s).",
                param_1,uVar4,uVar5);
    }
    uVar4 = 0xffffffff;
  }
  else {
    local_14 = 0;
    bVar7 = false;
    FUN_00431f70(param_1);
    if (*(int *)(param_1 + 0x1a4) == 1) {
      if ((*(byte *)(param_1 + 0x1b0) & 7) >> 2 == 1) {
        if ((*(byte *)(param_1 + 0x1b0) & 0x10) == 0) {
          if ((*(byte *)(param_1 + 0x1b0) & 8) == 0) {
            *(byte *)(param_1 + 0x1b0) = *(byte *)(param_1 + 0x1b0) | 0x10;
            *(int *)(param_1 + 0x1a0) = iVar1;
            bVar7 = (*(byte *)(param_1 + 0x1b0) & 1) == 0;
            *(byte *)(param_1 + 0x1b0) = *(byte *)(param_1 + 0x1b0) | 1;
          }
          else {
            piVar2 = (int *)aws_logger_get();
            if ((piVar2 != (int *)0x0) &&
               (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x805), 1 < uVar3)) {
              (**(code **)*piVar2)
                        (piVar2,2,0x805,"id=%p: Cannot write trailers after final chunk.",param_1);
            }
            local_14 = 0x26;
          }
        }
        else {
          piVar2 = (int *)aws_logger_get();
          if ((piVar2 != (int *)0x0) &&
             (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x805), 1 < uVar3)) {
            (**(code **)*piVar2)(piVar2,2,0x805,"id=%p: Cannot write trailers twice.",param_1);
          }
          local_14 = 0x26;
        }
      }
      else {
        piVar2 = (int *)aws_logger_get();
        if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x805), 1 < uVar3))
        {
          (**(code **)*piVar2)
                    (piVar2,2,0x805,
                     "id=%p: Cannot write trailers without \'transfer-encoding: chunked\' header.",
                     param_1);
        }
        local_14 = 0x26;
      }
    }
    else if (*(int *)(param_1 + 0x1a4) == 0) {
      local_14 = 0x81f;
    }
    else {
      local_14 = 0x820;
    }
    FUN_00431f8e(param_1);
    if (local_14 == 0) {
      piVar2 = (int *)aws_logger_get();
      if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x805), 5 < uVar3)) {
        (**(code **)*piVar2)(piVar2,6,0x805,"id=%p: Adding trailer to stream",param_1);
      }
      if (bVar7) {
        FUN_004318d2(param_1 + 0x2c,1);
        piVar2 = (int *)aws_logger_get();
        if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x805), 5 < uVar3))
        {
          (**(code **)*piVar2)
                    (piVar2,6,0x805,"id=%p: Scheduling stream cross-thread work task.",param_1);
        }
        aws_channel_schedule_task_now
                  (*(undefined4 *)(*(int *)(*(int *)(param_1 + 8) + 0x14) + 4),param_1 + 0xb8);
      }
      else {
        piVar2 = (int *)aws_logger_get();
        if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x805), 5 < uVar3))
        {
          (**(code **)*piVar2)
                    (piVar2,6,0x805,"id=%p: Stream cross-thread work task was already scheduled.",
                     param_1);
        }
      }
      uVar4 = 0;
    }
    else {
      piVar2 = (int *)aws_logger_get();
      if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x805), 1 < uVar3)) {
        pcVar6 = *(code **)*piVar2;
        uVar4 = aws_error_name(local_14);
        (*pcVar6)(piVar2,2,0x805,"id=%p: Failed to add trailer, error %d (%s)",param_1,local_14,
                  uVar4);
      }
      aws_h1_trailer_destroy(iVar1);
      uVar4 = FUN_004318b8(local_14);
    }
  }
  return uVar4;
}
