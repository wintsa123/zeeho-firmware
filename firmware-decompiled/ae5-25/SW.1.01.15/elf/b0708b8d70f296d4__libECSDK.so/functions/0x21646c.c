// 功能：功能未能确认；可见对 _CONF_free_data、CRYPTO_free 的调用。
// 名称：FUN_0021646c
// 地址：0x21646c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

bool FUN_0021646c(CONF *param_1)

{
  if (param_1 != (CONF *)0x0) {
    _CONF_free_data(param_1);
    CRYPTO_free(param_1);
  }
  return param_1 != (CONF *)0x0;
}
