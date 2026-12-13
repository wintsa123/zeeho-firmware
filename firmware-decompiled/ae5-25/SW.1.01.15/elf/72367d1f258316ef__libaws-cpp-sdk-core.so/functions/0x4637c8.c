// 功能：功能未能确认；可见对 aws_fatal_assert 的调用。
// 名称：aws_socket_init
// 地址：0x4637c8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_socket_init(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;

  if (param_3 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("options",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/posix/socket.c"
                     ,0xf1);
  }
  uVar1 = FUN_004636a4(param_1,param_2,param_3,0xffffffff);
  return uVar1;
}
