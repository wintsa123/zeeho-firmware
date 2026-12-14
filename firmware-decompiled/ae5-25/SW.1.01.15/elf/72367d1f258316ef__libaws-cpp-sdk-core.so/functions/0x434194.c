// 功能：释放 H1 流互斥锁：对 stream offset 0x238 的 aws_mutex 调用 aws_mutex_unlock，失败断言
// 名称：FUN_00434194
// 地址：0x434194
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00434194(int param_1)

{
  int iVar1;

  iVar1 = aws_mutex_unlock(param_1 + 0x238);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("!err && \"unlock failed\"",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_connection.c"
                     ,0xd2);
  }
  return;
}
