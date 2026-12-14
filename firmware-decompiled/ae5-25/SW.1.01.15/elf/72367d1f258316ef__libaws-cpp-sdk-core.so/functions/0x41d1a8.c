// 功能：发送 X.509 凭据查询：断言连接存在，重置请求状态并基于响应缓冲构造路径游标调用请求函数，发起失败则直接进入完成回调。
// 名称：FUN_0041d1a8
// 地址：0x41d1a8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0041d1a8(int param_1)

{
  int iVar1;
  undefined1 auStack_14 [8];
  int local_c;

  if (*(int *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("x509_user_data->connection",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-auth/source/credentials_provider_x509.c"
                     ,0x1ad);
  }
  local_c = *(int *)(*(int *)(param_1 + 4) + 0x10);
  FUN_0041c912(param_1);
  aws_byte_cursor_from_buf(auStack_14,local_c + 0x18);
  iVar1 = FUN_0041ce56(param_1,auStack_14);
  if (iVar1 == -1) {
    FUN_0041cae8(param_1);
  }
  return;
}
