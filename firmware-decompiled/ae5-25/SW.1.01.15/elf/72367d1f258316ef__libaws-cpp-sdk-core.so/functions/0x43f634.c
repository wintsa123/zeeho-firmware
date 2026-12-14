// 功能：创建 PRIORITY 帧：校验流 ID 与依赖流 ID，分配 5 字节负载帧并写入独占位、流依赖与权重
// 名称：aws_h2_frame_new_priority
// 地址：0x43f634
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int aws_h2_frame_new_priority(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("allocator",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_frames.c"
                     ,0x395);
  }
  if (param_3 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("priority",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_frames.c"
                     ,0x396);
  }
  iVar1 = aws_h2_validate_stream_id(param_2);
  if ((iVar1 == 0) && (iVar1 = aws_h2_validate_stream_id(*param_3), iVar1 == 0)) {
    iVar1 = FUN_0043f366(param_1,2,param_2,DAT_00672ae8,0);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      FUN_0043e55e(param_3,iVar1 + 0x1c);
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}
