// 功能：实现 EVP_PKEY_get0_poly1305：查询、读取或获取所需数据；调用 EVP_PKEY_get0、ERR_put_error，使用字符串 "crypto/evp/p_lib.c"，根据条件分支处理，读写参数对象字段。
// 名称：EVP_PKEY_get0_poly1305
// 地址：0x10e660
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 EVP_PKEY_get0_poly1305(EVP_PKEY *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  if (param_1->type == 0x425) {
    puVar1 = EVP_PKEY_get0(param_1);
    uVar2 = puVar1[2];
    *param_2 = *puVar1;
    return uVar2;
  }
  ERR_put_error(6,0xb8,0xa4,"crypto/evp/p_lib.c",0x1ac);
  return 0;
}
