// 功能：发起 ECS 凭证请求：断言连接存在，清理旧消息后按 URI 缓存的路径调用请求构造，构造失败则直接进行响应解析以回调错误。
// 名称：FUN_00416808
// 地址：0x416808
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00416808(int param_1)

{
  int iVar1;
  undefined1 auStack_14 [8];
  int local_c;

  if (*(int *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("ecs_user_data->connection",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-auth/source/credentials_provider_ecs.c"
                     ,0x18b);
  }
  local_c = *(int *)(*(int *)(param_1 + 4) + 0x10);
  FUN_0041605a(param_1);
  aws_byte_cursor_from_string(auStack_14,*(undefined4 *)(local_c + 0xc));
  iVar1 = FUN_004164b2(param_1,auStack_14);
  if (iVar1 == -1) {
    FUN_0041608e(param_1);
  }
  return;
}
