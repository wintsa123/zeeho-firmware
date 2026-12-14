// 功能：从连接选项创建 HTTP 代理用户数据：分配 0x98 字节结构和 ALPN 条目，复制连接/TLS 选项、创建代理配置与协商器、复制目标字符串并获取 bootstrap，失败时记录错误并清理已建对象
// 名称：aws_http_proxy_user_data_new
// 地址：0x4481d4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 *
aws_http_proxy_user_data_new(undefined4 param_1,void *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  code *pcVar8;
  undefined4 *local_a8;
  void *local_a4;
  undefined4 local_a0 [7];
  undefined4 local_84;
  undefined1 auStack_80 [4];
  undefined4 local_7c;
  undefined4 local_78;
  undefined1 auStack_74 [8];
  undefined4 local_6c;
  undefined4 *local_68;
  int local_64;
  undefined1 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined1 local_34;
  undefined4 local_30;
  undefined4 *local_2c;
  undefined4 *local_28;
  undefined4 local_24;
  undefined4 local_20;
  int *local_14;

  if (*(int *)((int)param_2 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("orig_options->proxy_options != NULL",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/proxy_connection.c"
                     ,0x59);
  }
  memcpy(auStack_80,param_2,0x68);
  memset(&local_84,0,4);
  if (local_2c == (undefined4 *)0x0) {
    local_2c = &local_84;
  }
  memset(local_a0,0,0x1c);
  if (local_28 == (undefined4 *)0x0) {
    local_28 = local_a0;
  }
  local_a4 = (void *)0x0;
  local_a8 = (undefined4 *)0x0;
  aws_mem_acquire_many(local_7c,2,&local_a8,0x98,&local_a4,local_28[1] << 3);
  memset(local_a8,0,0x98);
  puVar1 = local_a8;
  *local_a8 = param_1;
  local_a8[1] = 1;
  local_a8[2] = 0;
  local_a8[3] = 0xffffffff;
  uVar3 = aws_client_bootstrap_acquire(local_78);
  puVar2 = local_a8;
  puVar1[0xd] = uVar3;
  if (local_68 != (undefined4 *)0x0) {
    uVar3 = local_68[1];
    uVar6 = local_68[2];
    uVar7 = local_68[3];
    local_a8[0xe] = *local_68;
    local_a8[0xf] = uVar3;
    local_a8[0x10] = uVar6;
    local_a8[0x11] = uVar7;
    local_a8[0x12] = local_68[4];
  }
  *(undefined1 *)(local_a8 + 0x13) = local_48;
  local_a8[0x14] = local_44;
  uVar3 = aws_string_new_from_cursor(param_1,auStack_74);
  puVar1 = local_a8;
  puVar2[9] = uVar3;
  if (local_a8[9] != 0) {
    local_a8[10] = local_6c;
    uVar3 = aws_http_proxy_config_new_from_connection_options(param_1,auStack_80);
    puVar2 = local_a8;
    puVar1[0x23] = uVar3;
    if (local_a8[0x23] != 0) {
      uVar3 = aws_http_proxy_strategy_create_negotiator
                        (*(undefined4 *)(local_a8[0x23] + 0x20),param_1);
      puVar1 = local_a8;
      puVar2[8] = uVar3;
      if (local_a8[8] != 0) {
        if (local_64 != 0) {
          uVar3 = aws_mem_calloc(param_1,1,0x24);
          puVar1[0xc] = uVar3;
          if ((local_a8[0xc] == 0) ||
             (iVar4 = aws_tls_connection_options_copy(local_a8[0xc],local_64), iVar4 != 0))
          goto LAB_0044850a;
          *(undefined4 **)(local_a8[0xc] + 0x14) = local_a8;
        }
        iVar4 = aws_http_alpn_map_init_copy(local_7c,local_a8 + 0x1e,local_30);
        if (iVar4 == 0) {
          local_a8[0x1f] = local_3c;
          local_a8[0x20] = local_38;
          local_a8[0x21] = param_3;
          local_a8[0x22] = param_4;
          local_a8[0x24] = local_24;
          local_a8[0x25] = local_20;
          *(undefined1 *)(local_a8 + 0x15) = local_34;
          if ((local_a8[0x21] == 0) != (local_a8[0x1f] != 0)) {
                    /* WARNING: Subroutine does not return */
            aws_fatal_assert("(user_data->original_http_on_setup == NULL) != (user_data->original_channel_on_setup == NULL)"
                             ,
                             "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/proxy_connection.c"
                             ,0xa9);
          }
          if ((local_a8[0x22] == 0) != (local_a8[0x20] != 0)) {
                    /* WARNING: Subroutine does not return */
            aws_fatal_assert("(user_data->original_http_on_shutdown == NULL) != (user_data->original_channel_on_shutdown == NULL)"
                             ,
                             "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/proxy_connection.c"
                             ,0xac);
          }
          if ((local_a8[0x20] == 0) != (local_a8[0x1f] == 0)) {
                    /* WARNING: Subroutine does not return */
            aws_fatal_assert("(user_data->original_http_on_setup == NULL) == (user_data->original_http_on_shutdown == NULL)"
                             ,
                             "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/proxy_connection.c"
                             ,0xb0);
          }
          if ((local_a8[0x22] == 0) != (local_a8[0x21] == 0)) {
                    /* WARNING: Subroutine does not return */
            aws_fatal_assert("(user_data->original_channel_on_setup == NULL) == (user_data->original_channel_on_shutdown == NULL)"
                             ,
                             "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/proxy_connection.c"
                             ,0xb1);
          }
          local_a8[0xb] = local_40;
          local_a8[0x16] = *local_2c;
          uVar3 = local_28[1];
          uVar6 = local_28[2];
          uVar7 = local_28[3];
          local_a8[0x17] = *local_28;
          local_a8[0x18] = uVar3;
          local_a8[0x19] = uVar6;
          local_a8[0x1a] = uVar7;
          uVar3 = local_28[5];
          uVar6 = local_28[6];
          local_a8[0x1b] = local_28[4];
          local_a8[0x1c] = uVar3;
          local_a8[0x1d] = uVar6;
          if (local_28[1] != 0) {
            memcpy(local_a4,(void *)*local_28,local_28[1] << 3);
            local_a8[0x17] = local_a4;
          }
          return local_a8;
        }
      }
    }
  }
LAB_0044850a:
  local_14 = (int *)aws_logger_get();
  if ((local_14 != (int *)0x0) && (uVar5 = (**(code **)(*local_14 + 4))(local_14,0x801), 1 < uVar5))
  {
    pcVar8 = *(code **)*local_14;
    uVar3 = aws_last_error();
    uVar6 = aws_last_error();
    uVar6 = aws_error_str(uVar6);
    (*pcVar8)(local_14,2,0x801,
              "(STATIC) Proxy connection failed to create user data with error %d(%s)",uVar3,uVar6);
  }
  aws_http_proxy_user_data_destroy(local_a8);
  return (undefined4 *)0x0;
}
