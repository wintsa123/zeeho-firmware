// 功能：创建 STS Web Identity 凭据提供者：加载参数后初始化提供者基类，按 region/TLS 上下文初始化 TLS 连接选项与 server name，创建 HTTP 连接管理器及重试策略，保存 role_arn、token 文件与 session name 字符串，失败销毁并返回空。
// 名称：aws_credentials_provider_new_sts_web_identity
// 地址：0x41c238
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void * aws_credentials_provider_new_sts_web_identity(undefined4 param_1,undefined4 *param_2)

{
  int *piVar1;
  int *piVar2;
  void *pvVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  code *pcVar7;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 *local_b8;
  undefined1 *local_b4;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 local_a0;
  undefined4 local_84;
  void *local_80;
  undefined4 local_7c;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_50;
  undefined4 uStack_4c;
  int *local_48;
  void *local_44;
  undefined1 auStack_40 [36];
  int *local_1c;
  int *local_18;
  int local_14;

  local_14 = FUN_0041be44(param_1,param_2);
  if (local_14 != 0) {
    memset(auStack_40,0,0x24);
    local_44 = (void *)0x0;
    local_48 = (int *)0x0;
    aws_mem_acquire_many(param_1,2,&local_44,0x18,&local_48,0x14);
    if (local_44 != (void *)0x0) {
      memset(local_44,0,0x18);
      memset(local_48,0,0x14);
      aws_credentials_provider_init_base(local_44,param_1,&DAT_006727fc,local_48);
      if (param_2[4] == 0) {
        local_1c = (int *)aws_logger_get();
        if ((local_1c != (int *)0x0) &&
           (uVar4 = (**(code **)(*local_1c + 4))(local_1c,0x1802), 1 < uVar4)) {
          (**(code **)*local_1c)
                    (local_1c,2,0x1802,
                     "a TLS context must be provided to the STS web identity credentials provider");
        }
        FUN_0041a398(0x22);
        return (void *)0x0;
      }
      aws_tls_connection_options_init_from_ctx(auStack_40,param_2[4]);
      aws_byte_cursor_from_buf(&local_50,local_14 + 4);
      iVar5 = aws_tls_connection_options_set_server_name(auStack_40,param_1,&local_50);
      if (iVar5 == 0) {
        memset(&local_64,0,0x14);
        local_64 = 0;
        local_60 = 0;
        local_5c = FUN_0041a6b0(2,0,1,1000,0);
        memset(&local_c0,0,0x58);
        piVar1 = local_48;
        local_c0 = param_2[2];
        local_bc = 10000;
        local_b8 = &local_64;
        local_a8 = local_50;
        uStack_a4 = uStack_4c;
        local_a0 = 0x1bb;
        local_84 = 2;
        local_7c = 0x41b90f;
        local_80 = local_44;
        local_b4 = auStack_40;
        local_48[1] = param_2[5];
        if (local_48[1] == 0) {
          local_48[1] = g_aws_credentials_provider_http_function_table;
        }
        iVar5 = (**(code **)local_48[1])(param_1,&local_c0);
        piVar2 = local_48;
        *piVar1 = iVar5;
        if (*local_48 != 0) {
          iVar5 = aws_string_new_from_array
                            (param_1,*(undefined4 *)(local_14 + 0x18),
                             *(undefined4 *)(local_14 + 0x14));
          piVar1 = local_48;
          piVar2[2] = iVar5;
          if (local_48[2] != 0) {
            iVar5 = aws_string_new_from_array
                              (param_1,*(undefined4 *)(local_14 + 0x28),
                               *(undefined4 *)(local_14 + 0x24));
            piVar2 = local_48;
            piVar1[3] = iVar5;
            if (local_48[3] != 0) {
              iVar5 = aws_string_new_from_array
                                (param_1,*(undefined4 *)(local_14 + 0x38),
                                 *(undefined4 *)(local_14 + 0x34));
              piVar2[4] = iVar5;
              if (local_48[4] != 0) {
                uVar6 = param_2[1];
                *(undefined4 *)((int)local_44 + 8) = *param_2;
                *(undefined4 *)((int)local_44 + 0xc) = uVar6;
                FUN_0041bdf8(local_14);
                aws_tls_connection_options_clean_up(auStack_40);
                return local_44;
              }
            }
          }
        }
      }
      else {
        local_18 = (int *)aws_logger_get();
        if ((local_18 != (int *)0x0) &&
           (uVar4 = (**(code **)(*local_18 + 4))(local_18,0x1802), pvVar3 = local_44, 1 < uVar4)) {
          pcVar7 = *(code **)*local_18;
          uVar6 = aws_last_error();
          uVar6 = aws_error_str(uVar6);
          (*pcVar7)(local_18,2,0x1802,
                    "(id=%p): failed to create a tls connection options with error %s",pvVar3,uVar6)
          ;
        }
      }
    }
    aws_credentials_provider_destroy(local_44);
    FUN_0041bdf8(local_14);
    aws_tls_connection_options_clean_up(auStack_40);
  }
  return (void *)0x0;
}
