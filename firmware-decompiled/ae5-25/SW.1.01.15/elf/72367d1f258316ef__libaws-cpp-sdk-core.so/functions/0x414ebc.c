// 功能：创建带缓存的 Cognito 凭证提供者：先创建 Cognito 提供者，再用 aws_credentials_provider_new_cached 包装，失败时释放已创建对象。
// 名称：aws_credentials_provider_new_cognito_caching
// 地址：0x414ebc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int aws_credentials_provider_new_cognito_caching(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_30;
  undefined4 uStack_2c;
  int local_28;
  undefined4 uStack_24;
  char *local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  int local_10;
  int local_c;

  local_10 = 0;
  local_c = 0;
  local_10 = aws_credentials_provider_new_cognito(param_1,param_2);
  if (local_10 != 0) {
    uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_30 = 0;
    local_18 = 0;
    local_20 = "lloc_nodeEEEPSt13_Rb_tree_nodeIS8_EPKSI_PSt18_Rb_tree_node_baseRT_";
    uStack_1c = 0;
    local_28 = local_10;
    uStack_14 = uStack_2c;
    local_c = aws_credentials_provider_new_cached(param_1,&local_30);
    if (local_c != 0) {
      aws_credentials_provider_release(local_10);
      return local_c;
    }
  }
  aws_credentials_provider_release(local_c);
  aws_credentials_provider_release(local_10);
  return 0;
}
