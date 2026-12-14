// 功能：实现 EVP_PKEY_get1_EC_KEY：查询、读取或获取所需数据；调用 EC_KEY_up_ref、ERR_put_error，使用字符串 "p_lib.c"，根据条件分支处理，返回处理结果。
// 名称：EVP_PKEY_get1_EC_KEY
// 地址：0x1d3960
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ec_key_st * EVP_PKEY_get1_EC_KEY(EVP_PKEY *pkey)

{
  if (pkey->type == 0x198) {
    EC_KEY_up_ref((EC_KEY *)(pkey->pkey).rsa);
    return (pkey->pkey).ec;
  }
  ERR_put_error(6,0x83,0x8e,"p_lib.c",0x148);
  return (ec_key_st *)0x0;
}
