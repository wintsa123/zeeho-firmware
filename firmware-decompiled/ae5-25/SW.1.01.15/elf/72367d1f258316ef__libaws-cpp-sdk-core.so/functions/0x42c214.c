// 功能：收尾入站消息：确认头块完成后置流响应结束标志并计算接收耗时；若为最后流则停止读并关闭连接；再按客户端/服务端情形移除流、调用完成回调或响应完成日志
// 名称：FUN_0042c214
// 地址：0x42c214
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0042c214(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  code *pcVar8;
  bool bVar9;

  iVar5 = *(int *)(param_1 + 0xe4);
  if (iVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("incoming_stream",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h1_connection.c"
                     ,0x569);
  }
  iVar1 = FUN_0042bed0(iVar5);
  if (iVar1 == 0) {
    iVar1 = aws_h1_decoder_get_header_block(*(undefined4 *)(param_1 + 0xe8));
    if (iVar1 == 1) {
      uVar6 = 0;
    }
    else {
      *(undefined1 *)(iVar5 + 0x129) = 1;
      aws_high_res_clock_get_ticks(iVar5 + 0x58);
      if (*(int *)(iVar5 + 0x54) == -1 && *(int *)(iVar5 + 0x50) == -1) {
                    /* WARNING: Subroutine does not return */
        aws_fatal_assert("incoming_stream->base.metrics.receive_start_timestamp_ns != -1",
                         "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h1_connection.c"
                         ,0x57a);
      }
      iVar1 = *(int *)(iVar5 + 0x5c);
      iVar7 = *(int *)(iVar5 + 0x54);
      bVar9 = *(uint *)(iVar5 + 0x58) < *(uint *)(iVar5 + 0x50);
      if ((int)((iVar1 - iVar7) - (uint)bVar9) < 0 !=
          (SBORROW4(iVar1,iVar7) != SBORROW4(iVar1 - iVar7,(uint)bVar9))) {
                    /* WARNING: Subroutine does not return */
        aws_fatal_assert("incoming_stream->base.metrics.receive_end_timestamp_ns >= incoming_stream->base.metrics.receive_start_timestamp_ns"
                         ,
                         "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h1_connection.c"
                         ,0x57b);
      }
      *(uint *)(iVar5 + 0x60) = *(uint *)(iVar5 + 0x58) - *(uint *)(iVar5 + 0x50);
      *(uint *)(iVar5 + 100) =
           (*(int *)(iVar5 + 0x5c) - *(int *)(iVar5 + 0x54)) -
           (uint)(*(uint *)(iVar5 + 0x58) < *(uint *)(iVar5 + 0x50));
      if (*(char *)(iVar5 + 299) != '\0') {
        piVar2 = (int *)aws_logger_get();
        if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x801), 5 < uVar3))
        {
          (**(code **)*piVar2)
                    (piVar2,6,0x801,
                     "id=%p: Done reading final stream, no further streams will be read.",param_1);
        }
        FUN_00429cec(param_1,1,0,0,0);
      }
      if (*(int *)(param_1 + 0x3c) == 0) {
        if (*(char *)(iVar5 + 0x128) != '\0') {
          iVar1 = FUN_0042944c(param_1 + 0xd0);
          if (iVar5 + 0xb0 != iVar1) {
                    /* WARNING: Subroutine does not return */
            aws_fatal_assert("&incoming_stream->node == aws_linked_list_begin(&connection->thread_data.stream_list)"
                             ,
                             "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h1_connection.c"
                             ,0x5a4);
          }
          FUN_0042a974(iVar5,0);
          FUN_0042ae56(param_1);
        }
      }
      else {
        pcVar8 = *(code **)(*(int *)(iVar5 + 0xac) + 0x10);
        if ((pcVar8 != (code *)0x0) &&
           (iVar1 = (*pcVar8)(iVar5,*(undefined4 *)(iVar5 + 0x10)), iVar1 != 0)) {
          piVar2 = (int *)aws_logger_get();
          if ((piVar2 != (int *)0x0) &&
             (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x805), 1 < uVar3)) {
            pcVar8 = *(code **)*piVar2;
            uVar6 = aws_last_error();
            uVar4 = aws_last_error();
            uVar4 = aws_error_name(uVar4);
            (*pcVar8)(piVar2,2,0x805,"id=%p: Incoming request done callback raised error %d (%s).",
                      iVar5,uVar6,uVar4);
          }
          return 0xffffffff;
        }
        if (*(char *)(iVar5 + 0x128) != '\0') {
          iVar1 = FUN_0042944c(param_1 + 0xd0);
          if (iVar5 + 0xb0 != iVar1) {
                    /* WARNING: Subroutine does not return */
            aws_fatal_assert("&incoming_stream->node == aws_linked_list_begin(&connection->thread_data.stream_list)"
                             ,
                             "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h1_connection.c"
                             ,0x59d);
          }
          FUN_0042a974(iVar5,0);
        }
        FUN_0042ade0(param_1,0);
      }
      uVar6 = 0;
    }
  }
  else {
    uVar6 = 0xffffffff;
  }
  return uVar6;
}
