// 功能：创建 X.509 凭据提供者：校验 TLS 连接选项、IoT thing name 与 role alias，分配提供者并初始化基类，复制 TLS 选项、设置 server name，创建重试策略与 HTTP 连接管理器及查询回调，保存名称/角色等参数，失败清理返回空。
// 名称：aws_credentials_provider_new_x509
// 地址：0x41d36a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void * aws_credentials_provider_new_x509(undefined4 param_1,undefined4 *param_2)

{
  int *piVar1;
  void *pvVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  code *pcVar6;
  undefined1 auStack_a8 [8];
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 *local_90;
  int *local_8c;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 local_64;
  undefined4 local_5c;
  void *local_58;
  undefined4 local_54;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_28;
  undefined4 uStack_24;
  int *local_20;
  void *local_1c;
  int *local_18;
  int *local_14;

  local_1c = (void *)0x0;
  local_20 = (int *)0x0;
  if (((param_2[3] == 0) || (param_2[4] == 0)) || (param_2[6] == 0)) {
    local_18 = (int *)aws_logger_get();
    if ((local_18 != (int *)0x0) &&
       (uVar3 = (**(code **)(*local_18 + 4))(local_18,0x1802), 1 < uVar3)) {
      (**(code **)*local_18)
                (local_18,2,0x1802,
                 "To create an X.509 creds provider, a tls_connection_options, an IoT thing name and an IAM role alias are required."
                );
    }
  }
  else {
    aws_mem_acquire_many(param_1,2,&local_1c,0x18,&local_20,0x5c);
    if (local_1c == (void *)0x0) {
      return (void *)0x0;
    }
    memset(local_1c,0,0x18);
    memset(local_20,0,0x5c);
    aws_credentials_provider_init_base(local_1c,param_1,&DAT_00672860,local_20);
    iVar4 = aws_tls_connection_options_copy(local_20 + 0xe,param_2[3]);
    if (iVar4 == 0) {
      local_28 = param_2[8];
      uStack_24 = param_2[9];
      iVar4 = aws_tls_connection_options_set_server_name(local_20 + 0xe,param_1,&local_28);
      if (iVar4 == 0) {
        memset(&local_3c,0,0x14);
        local_3c = 0;
        local_38 = 0;
        local_34 = FUN_0041c7f0(2,0,1,1000,0);
        memset(&local_98,0,0x58);
        piVar1 = local_20;
        local_98 = param_2[2];
        local_94 = 0x800;
        local_90 = &local_3c;
        local_80 = param_2[8];
        uStack_7c = param_2[9];
        local_78 = 0x1bb;
        local_5c = 2;
        local_54 = 0x41d345;
        local_58 = local_1c;
        local_8c = local_20 + 0xe;
        local_64 = param_2[10];
        local_20[1] = param_2[0xb];
        if (local_20[1] == 0) {
          local_20[1] = g_aws_credentials_provider_http_function_table;
        }
        iVar4 = (**(code **)local_20[1])(param_1,&local_98);
        *piVar1 = iVar4;
        if (((*local_20 != 0) &&
            (iVar4 = aws_byte_buf_init_copy_from_cursor(local_20 + 2,param_1,param_2[4],param_2[5]),
            iVar4 == 0)) &&
           (iVar4 = aws_byte_buf_init_copy_from_cursor(local_20 + 10,param_1,param_2[8],param_2[9]),
           iVar4 == 0)) {
          aws_byte_cursor_from_c_str(&local_a0,"/role-aliases/");
          iVar4 = aws_byte_buf_init_copy_from_cursor(local_20 + 6,param_1,local_a0,uStack_9c);
          if ((iVar4 == 0) &&
             (iVar4 = aws_byte_buf_append_dynamic(local_20 + 6,param_2 + 6), iVar4 == 0)) {
            aws_byte_cursor_from_c_str(auStack_a8,"/credentials");
            iVar4 = aws_byte_buf_append_dynamic(local_20 + 6,auStack_a8);
            if (iVar4 == 0) {
              uVar5 = param_2[1];
              *(undefined4 *)((int)local_1c + 8) = *param_2;
              *(undefined4 *)((int)local_1c + 0xc) = uVar5;
              return local_1c;
            }
          }
        }
      }
      else {
        local_14 = (int *)aws_logger_get();
        if ((local_14 != (int *)0x0) &&
           (uVar3 = (**(code **)(*local_14 + 4))(local_14,0x1802), pvVar2 = local_1c, 1 < uVar3)) {
          pcVar6 = *(code **)*local_14;
          uVar5 = aws_last_error();
          uVar5 = aws_error_debug_str(uVar5);
          (*pcVar6)(local_14,2,0x1802,
                    "(id=%p): failed to set tls connection options\'s server name with error %s",
                    pvVar2,uVar5);
        }
      }
    }
  }
  aws_credentials_provider_destroy(local_1c);
  return (void *)0x0;
}
