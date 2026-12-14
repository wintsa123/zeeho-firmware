// 功能：实现 EVP_MD_size：检查条件或比较数据并返回判断结果；调用 ERR_put_error，使用字符串 "crypto/evp/evp_lib.c"，根据条件分支处理，返回处理结果。
// 名称：EVP_MD_size
// 地址：0x10c398
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EVP_MD_size(EVP_MD *md)

{
  if (md == (EVP_MD *)0x0) {
    ERR_put_error(6,0xa2,0x9f,"crypto/evp/evp_lib.c",0x13c);
    return -1;
  }
  return md->md_size;
}
