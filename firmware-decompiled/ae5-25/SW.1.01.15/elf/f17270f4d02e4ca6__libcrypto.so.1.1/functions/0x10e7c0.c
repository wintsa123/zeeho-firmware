// 功能：实现 EVP_PKEY_get0_EC_KEY：查询、读取或获取所需数据；调用 ERR_put_error，使用字符串 "crypto/evp/p_lib.c"，根据条件分支处理，读写参数对象字段。
// 名称：EVP_PKEY_get0_EC_KEY
// 地址：0x10e7c0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EVP_PKEY_get0_EC_KEY(int *param_1)

{
  if (*param_1 == 0x198) {
    return param_1[6];
  }
  ERR_put_error(6,0x83,0x8e,"crypto/evp/p_lib.c",0x207);
  return 0;
}
