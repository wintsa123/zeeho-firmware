// 功能：为 HTTPS 代理准备 TLS 连接选项：若代理配置无 TLS 选项则创建默认客户端上下文，按环境变量可能关闭对等验证，初始化连接选项并设置目标服务器名；已有 TLS 选项时直接复用
// 名称：FUN_00449e06
// 地址：0x449e06
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00449e06(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_74 [84];
  int local_20;
  int *local_1c;
  int *local_18;
  int local_14;

  if (*(int *)(*(int *)(param_1 + 0x24) + 8) == 0) {
    local_14 = 0;
    memset(auStack_74,0,0x54);
    aws_tls_ctx_options_init_default_client(auStack_74,*(undefined4 *)(param_1 + 4));
    local_20 = 0;
    iVar1 = aws_get_environment_value(*(undefined4 *)(param_1 + 4),DAT_006737fc,&local_20);
    if ((iVar1 == 0) && (local_20 != 0)) {
      aws_tls_ctx_options_set_verify_peer(auStack_74,0);
      aws_string_destroy(local_20);
    }
    local_14 = aws_tls_client_ctx_new(*(undefined4 *)(param_1 + 4),auStack_74);
    aws_tls_ctx_options_clean_up(auStack_74);
    if (local_14 == 0) {
      local_1c = (int *)aws_logger_get();
      if ((local_1c != (int *)0x0) &&
         (uVar2 = (**(code **)(*local_1c + 4))(local_1c,0x801), 1 < uVar2)) {
        (**(code **)*local_1c)(local_1c,2,0x801,"Failed to create default TLS context.");
      }
      return 0xffffffff;
    }
    aws_tls_connection_options_init_from_ctx(param_2,local_14);
    aws_tls_ctx_release(local_14);
    iVar1 = aws_tls_connection_options_set_server_name
                      (param_2,*(undefined4 *)(param_1 + 4),param_4 + 0x40);
    if (iVar1 != 0) {
      local_18 = (int *)aws_logger_get();
      if ((local_18 != (int *)0x0) &&
         (uVar2 = (**(code **)(*local_18 + 4))(local_18,0x801), 1 < uVar2)) {
        (**(code **)*local_18)
                  (local_18,2,0x801,"Failed set server name for TLS connection options.");
      }
      return 0xffffffff;
    }
    *(undefined4 *)(param_3 + 0x10) = param_2;
  }
  else {
    *(undefined4 *)(param_3 + 0x10) = *(undefined4 *)(*(int *)(param_1 + 0x24) + 8);
  }
  return 0;
}
