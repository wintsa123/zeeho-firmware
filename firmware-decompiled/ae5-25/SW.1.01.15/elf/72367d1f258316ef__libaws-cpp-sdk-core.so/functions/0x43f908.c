// 功能：功能未能确认；可见对 aws_byte_buf_write、aws_fatal_assert 的调用。
// 名称：aws_h2_frame_new_ping
// 地址：0x43f908
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int aws_h2_frame_new_ping(undefined4 param_1,undefined1 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;

  iVar1 = FUN_0043f366(param_1,6,0,8,param_2);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    uVar2 = aws_byte_buf_write(iVar1 + 0x1c,param_3,8);
    if ((uVar2 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("writes_ok",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_frames.c"
                       ,0x42a);
    }
    *(undefined1 *)(iVar1 + 0x18) = param_2;
  }
  return iVar1;
}
