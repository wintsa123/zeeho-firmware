// 功能：功能未能确认；可见对 BIO_printf 的调用。
// 名称：FUN_00216088
// 地址：0x216088
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_00216088(undefined4 *param_1,BIO *param_2)

{
  if ((char *)param_1[1] == (char *)0x0) {
    BIO_printf(param_2,"[[%s]]\n");
    return;
  }
  BIO_printf(param_2,"[%s] %s=%s\n",(char *)*param_1,(char *)param_1[1],(char *)param_1[2]);
  return;
}
