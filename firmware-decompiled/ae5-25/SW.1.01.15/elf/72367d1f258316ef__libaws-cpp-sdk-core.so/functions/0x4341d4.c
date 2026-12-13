// 功能：功能未能确认；可见对 aws_mutex_lock、aws_fatal_assert 的调用。
// 名称：FUN_004341d4
// 地址：0x4341d4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_004341d4(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = aws_mutex_lock(param_1 + 0x138);
  iVar2 = aws_mutex_lock(param_2 + 0x238);
  if (iVar1 != 0 || iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("!err && \"lock connection and stream failed\"",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_connection.c"
                     ,0xd9);
  }
  return;
}
