// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ERR_get_next_error_library、ERR_put_error、CRYPTO_free、BUF_strdup，使用字符串 "e_ubsec.c"，并访问全局量 DAT_0001b764，根据条件分支处理。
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
