// 功能：实现 mbedtls_md_hmac：处理相关业务逻辑；调用 mbedtls_md_init、mbedtls_md_setup、mbedtls_md_hmac_starts、mbedtls_md_hmac_update、mbedtls_md_hmac_finish，根据条件分支处理，返回处理结果。
// 名称：mbedtls_md_hmac
// 地址：0x2b89c
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_md_hmac(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                   undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  if (param_1 == 0) {
    iVar1 = -0x5100;
  }
  else {
    uStack_24 = param_2;
    uStack_20 = param_3;
    uStack_1c = param_4;
    mbedtls_md_init(&uStack_24);
    iVar1 = mbedtls_md_setup(&uStack_24,param_1,1);
    if (((iVar1 == 0) && (iVar1 = mbedtls_md_hmac_starts(&uStack_24,param_2,param_3), iVar1 == 0))
       && (iVar1 = mbedtls_md_hmac_update(&uStack_24,param_4,param_5), iVar1 == 0)) {
      iVar1 = mbedtls_md_hmac_finish(&uStack_24,param_6);
    }
    mbedtls_md_free(&uStack_24);
  }
  return iVar1;
}
