// 功能：功能未能确认；可见对 aws_fatal_assert 的调用。
// 名称：FUN_00441eb8
// 地址：0x441eb8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00441eb8(int param_1)

{
  char cVar1;
  undefined4 uVar2;

  cVar1 = FUN_00441dd2(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("s_h2_stream_has_outgoing_writes(stream)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_stream.c"
                     ,700);
  }
  uVar2 = FUN_004404f4(param_1 + 0x10c);
  return uVar2;
}
