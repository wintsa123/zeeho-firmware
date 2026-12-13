// 功能：功能未能确认；可见对 getenv、CRYPTO_free 的调用。
// 名称：gost_set_default_param
// 地址：0x1ca18
// 组件：libgost.so
// 反编译器：Ghidra 12.2

undefined4 gost_set_default_param(int param_1,char *param_2)

{
  char *pcVar1;

  if (param_1 != 0) {
    return 0;
  }
  pcVar1 = getenv("CRYPT_PARAMS");
  if (pcVar1 != (char *)0x0) {
    param_2 = pcVar1;
  }
  if (DAT_0002bf1c != (void *)0x0) {
    CRYPTO_free(DAT_0002bf1c);
  }
  DAT_0002bf1c = BUF_strdup(param_2);
  return 1;
}
