// 功能：实现 EVP_OpenFinal：初始化、分配或创建对象并建立所需关联；调用 EVP_DecryptFinal_ex、EVP_DecryptInit_ex，根据条件分支处理，返回处理结果。
// 名称：EVP_OpenFinal
// 地址：0x10ee84
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EVP_OpenFinal(EVP_CIPHER_CTX *ctx,uchar *out,int *outl)

{
  int iVar1;

  iVar1 = EVP_DecryptFinal_ex(ctx,out,outl);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = EVP_DecryptInit_ex(ctx,(EVP_CIPHER *)0x0,(ENGINE *)0x0,(uchar *)0x0,(uchar *)0x0);
  return iVar1;
}
