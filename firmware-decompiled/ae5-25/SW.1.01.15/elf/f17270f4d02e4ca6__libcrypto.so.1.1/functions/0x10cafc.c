// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_MD_CTX_md_data、MD5_Final、SHA1_Final，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0010cafc
// 地址：0x10cafc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_0010cafc(undefined4 param_1,uchar *param_2)

{
  MD5_CTX *c;
  int iVar1;

  c = (MD5_CTX *)EVP_MD_CTX_md_data();
  iVar1 = MD5_Final(param_2,c);
  if (iVar1 == 0) {
    return;
  }
  SHA1_Final(param_2 + 0x10,(SHA_CTX *)(c + 1));
  return;
}
