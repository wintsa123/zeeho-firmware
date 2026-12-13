// 功能：功能未能确认；可见对 aws_h2_validate_stream_id、aws_byte_buf_write_be32 的调用。
// 名称：aws_h2_frame_new_rst_stream
// 地址：0x43f6e8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int aws_h2_frame_new_rst_stream(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;

  iVar1 = aws_h2_validate_stream_id(param_2);
  if (iVar1 == 0) {
    iVar1 = FUN_0043f366(param_1,3,param_2,4,0);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      uVar2 = aws_byte_buf_write_be32(iVar1 + 0x1c,param_3);
      if ((uVar2 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
        aws_fatal_assert("writes_ok",
                         "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_frames.c"
                         ,0x3cb);
      }
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}
