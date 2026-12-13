// 功能：功能未能确认；可见对 mbedtls_x509_crt_check_key_usage、mbedtls_x509_time_is_past 的调用。
// 名称：FUN_0002d424
// 地址：0x2d424
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int FUN_0002d424(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;

  iVar2 = 0;
  do {
    if (param_2 == 0) {
      return iVar2;
    }
    iVar1 = FUN_0002caa4(param_1 + 0x4c,param_2 + 0x6c);
    if (((iVar1 == 0) &&
        ((((param_3 != 0 && (*(int *)(param_2 + 0x18) < 3)) ||
          ((*(int *)(param_2 + 0xfc) != 0 &&
           (iVar1 = mbedtls_x509_crt_check_key_usage(param_2,4), iVar1 == 0)))) &&
         (((int)*(uint *)(param_2 + 0x100) < 1 ||
          ((param_4 - param_5) + 1U <= *(uint *)(param_2 + 0x100))))))) &&
       ((param_3 == 0 || (iVar1 = FUN_0002cb8a(param_1,param_2), iVar1 == 0)))) {
      iVar1 = mbedtls_x509_time_is_past(param_2 + 0xa4);
      if ((iVar1 == 0) && (iVar1 = mbedtls_x509_time_is_future(param_2 + 0x8c), iVar1 == 0)) {
        return param_2;
      }
      if (iVar2 == 0) {
        iVar2 = param_2;
      }
    }
    param_2 = *(int *)(param_2 + 0x134);
  } while( true );
}
