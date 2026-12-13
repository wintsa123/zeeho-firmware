// 功能：功能未能确认；可见对 aws_mutex_unlock、aws_fatal_assert 的调用。
// 名称：FUN_00440a50
// 地址：0x440a50
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00440a50(int param_1)

{
  int iVar1;

  iVar1 = aws_mutex_unlock(param_1 + 0x138);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("!err && \"unlock failed\"",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_stream.c"
                     ,0x53);
  }
  return;
}
