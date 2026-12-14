// 功能：解锁 H1 连接同步数据：对连接 offset 0x170 处的 aws_mutex 调用 aws_mutex_unlock
// 名称：aws_h1_connection_unlock_synced_data
// 地址：0x429cac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_h1_connection_unlock_synced_data(int param_1)

{
  int iVar1;

  iVar1 = aws_mutex_unlock(param_1 + 0x170);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert(&DAT_005a44d8,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h1_connection.c"
                     ,0x7b);
  }
  return;
}
