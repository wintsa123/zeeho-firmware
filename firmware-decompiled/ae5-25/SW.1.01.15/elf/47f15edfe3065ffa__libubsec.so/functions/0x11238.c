// 功能：功能未能确认；可见对 ERR_get_next_error_library、ERR_put_error 的调用。
// 名称：FUN_00011238
// 地址：0x11238
// 组件：libubsec.so
// 反编译器：Ghidra 12.2

bool FUN_00011238(undefined4 param_1,int param_2,undefined4 param_3,char *param_4)

{
  if (param_2 != 200) {
    if (DAT_0001b764 == 0) {
      DAT_0001b764 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001b764,100,0x66,"e_ubsec.c",0x232);
    return false;
  }
  if (param_4 == (char *)0x0) {
    if (DAT_0001b764 == 0) {
      DAT_0001b764 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001b764,100,0x43,"e_ubsec.c",0x227);
  }
  else {
    if (DAT_0001b768 == 0) {
      if (DAT_0001b760 != (void *)0x0) {
        CRYPTO_free(DAT_0001b760);
      }
      DAT_0001b760 = (char *)0x0;
      DAT_0001b760 = BUF_strdup(param_4);
      return DAT_0001b760 != (char *)0x0;
    }
    if (DAT_0001b764 == 0) {
      DAT_0001b764 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001b764,100,100,"e_ubsec.c",0x22b);
  }
  return false;
}
