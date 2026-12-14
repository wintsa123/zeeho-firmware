// 功能：从环境变量代理配置发起连接：查找代理 URI，无则直接连接；解析 scheme/主机/端口/认证信息，必要时创建代理 TLS 选项与基本认证策略，复制选项并调用 0x449d98 连接，最后清理临时对象
// 名称：FUN_00449f5c
// 地址：0x449f5c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00449f5c(void *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int local_14c;
  undefined4 local_148;
  undefined4 uStack_144;
  int local_140;
  undefined4 uStack_13c;
  undefined1 auStack_138 [32];
  int *local_118;
  char local_c9;
  undefined1 auStack_c8 [36];
  undefined1 auStack_a4 [24];
  undefined1 auStack_8c [24];
  undefined4 local_74;
  undefined4 uStack_70;
  int local_6c;
  undefined4 uStack_68;
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 local_5c;
  int local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 local_2c;
  char local_11;

  memset(&local_40,0,0x2c);
  memset(auStack_a4,0,100);
  memset(auStack_c8,0,0x24);
  local_c9 = '\0';
  local_11 = '\0';
  iVar1 = FUN_00449c8c(*(undefined4 *)((int)param_1 + 4),param_1,auStack_a4,&local_c9);
  if (iVar1 == 0) {
    if (local_c9 == '\0') {
      local_11 = '\x01';
    }
    else {
      local_3c = local_64;
      uStack_38 = uStack_60;
      local_34 = local_5c;
      local_40 = *(int *)(*(int *)((int)param_1 + 0x24) + 4);
      if (local_40 == 0) {
        if (*(int *)((int)param_1 + 0x1c) == 0) {
          local_40 = 1;
        }
        else {
          local_40 = 2;
        }
      }
      iVar1 = aws_byte_cursor_eq_ignore_case(auStack_8c,&aws_http_scheme_https);
      if ((iVar1 == 0) ||
         (iVar1 = FUN_00449e06(param_1,auStack_c8,&local_40,auStack_a4), iVar1 == 0)) {
        if (local_6c != 0) {
          local_14c = local_40;
          local_148 = local_74;
          uStack_144 = uStack_70;
          local_140 = local_6c;
          uStack_13c = uStack_68;
          local_2c = aws_http_proxy_strategy_new_basic_auth
                               (*(undefined4 *)((int)param_1 + 4),&local_14c);
        }
        memcpy(auStack_138,param_1,0x68);
        local_118 = &local_40;
        iVar1 = FUN_00449d98(auStack_138);
        if (iVar1 == 0) {
          local_11 = '\x01';
        }
      }
    }
  }
  aws_tls_connection_options_clean_up(auStack_c8);
  aws_http_proxy_strategy_release(local_2c);
  aws_uri_clean_up(auStack_a4);
  if ((local_11 == '\0') || (local_c9 == '\x01')) {
    if (local_11 == '\0') {
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = aws_http_client_connect_internal(param_1,0);
  }
  return uVar2;
}
