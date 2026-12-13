// 功能：功能未能确认；可见对 EVP_MD_CTX_md_data、MD5_Update 的调用。
// 名称：FUN_0010cad4
// 地址：0x10cad4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_0010cad4(undefined4 param_1,void *param_2,size_t param_3)

{
  MD5_CTX *c;
  int iVar1;

  c = (MD5_CTX *)EVP_MD_CTX_md_data();
  iVar1 = MD5_Update(c,param_2,param_3);
  if (iVar1 == 0) {
    return;
  }
  SHA1_Update((SHA_CTX *)(c + 1),param_2,param_3);
  return;
}
