// 功能：功能未能确认；可见对 ERR_put_error 的调用。
// 名称：OSSL_STORE_INFO_set0_NAME_description
// 地址：0x1501a0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 OSSL_STORE_INFO_set0_NAME_description(int *param_1,int param_2)

{
  if (*param_1 == 1) {
    param_1[2] = param_2;
    return 1;
  }
  ERR_put_error(0x2c,0x86,7,"crypto/store/store_lib.c",0x109);
  return 0;
}
