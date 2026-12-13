// 功能：功能未能确认；可见函数指针操作。
// 名称：i2d_PUBKEY_fp
// 地址：0x1e8578
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int i2d_PUBKEY_fp(FILE *fp,EVP_PKEY *pkey)

{
  int iVar1;

  iVar1 = (*(code *)&LAB_000e9fb4)(i2d_PUBKEY,fp,pkey);
  return iVar1;
}
