// 功能：功能未能确认；可见对 ERR_get_next_error_library、ERR_put_error 的调用。
// 名称：FUN_000110dc
// 地址：0x110dc
// 组件：libnuron.so
// 反编译器：Ghidra 12.2

bool FUN_000110dc(undefined4 param_1,int param_2,undefined4 param_3,char *param_4)

{
  if (param_2 != 200) {
    if (DAT_00019edc == 0) {
      DAT_00019edc = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_00019edc,100,0x65,"e_nuron.c",0xb9);
    return false;
  }
  if (param_4 == (char *)0x0) {
    if (DAT_00019edc == 0) {
      DAT_00019edc = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_00019edc,100,0x43,"e_nuron.c",0xae);
  }
  else {
    if (DAT_00019ee0 == 0) {
      if (DAT_00019ed8 != (void *)0x0) {
        CRYPTO_free(DAT_00019ed8);
      }
      DAT_00019ed8 = (char *)0x0;
      DAT_00019ed8 = BUF_strdup(param_4);
      return DAT_00019ed8 != (char *)0x0;
    }
    if (DAT_00019edc == 0) {
      DAT_00019edc = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_00019edc,100,100,"e_nuron.c",0xb2);
  }
  return false;
}
