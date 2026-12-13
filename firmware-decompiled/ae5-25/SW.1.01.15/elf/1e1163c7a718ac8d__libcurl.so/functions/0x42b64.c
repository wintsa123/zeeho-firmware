// 功能：功能未能确认；可见对 EVP_DigestUpdate、EVP_DigestFinal_ex 的调用。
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
