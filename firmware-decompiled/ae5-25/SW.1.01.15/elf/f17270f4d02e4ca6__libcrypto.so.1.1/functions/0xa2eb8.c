// 功能：功能未能确认；可见对 strdup、OPENSSL_init_crypto 的调用。
// 名称：OPENSSL_config
// 地址：0xa2eb8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void OPENSSL_config(char *config_name)

{
  char *local_c [2];

  local_c[0] = (char *)0x0;
  if (config_name != (char *)0x0) {
    local_c[0] = strdup(config_name);
  }
  OPENSSL_init_crypto(0x40,0,local_c);
  return;
}
