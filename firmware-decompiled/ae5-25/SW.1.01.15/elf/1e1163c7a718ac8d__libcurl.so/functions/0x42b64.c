// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00042b20、FUN_00050638、EVP_DigestUpdate、EVP_DigestFinal_ex、EVP_MD_CTX_free，根据条件分支处理，返回处理结果。
// 名称：FUN_00042b64
// 地址：0x42b64
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_00042b64(uchar *param_1,void *param_2,undefined4 param_3)

{
  int iVar1;
  size_t cnt;
  EVP_MD_CTX *local_1c [2];

  iVar1 = FUN_00042b20(local_1c);
  if (iVar1 == 0) {
    cnt = FUN_00050638(param_3);
    EVP_DigestUpdate(local_1c[0],param_2,cnt);
    EVP_DigestFinal_ex(local_1c[0],param_1,(uint *)0x0);
    EVP_MD_CTX_free(local_1c[0]);
    return 0;
  }
  return iVar1;
}
