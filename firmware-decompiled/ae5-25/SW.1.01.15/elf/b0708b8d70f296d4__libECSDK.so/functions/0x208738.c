// 功能：功能未能确认；可见对 EVP_MD_type、DSA_sign 的调用。
// 名称：FUN_00208738
// 地址：0x208738
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_00208738(int param_1,uchar *param_2,uint *param_3,uchar *param_4,int param_5)

{
  EVP_MD *md;
  int iVar1;
  DSA *dsa;
  uint local_1c [2];

  md = *(EVP_MD **)(*(int *)(param_1 + 0x14) + 0x14);
  dsa = *(DSA **)(*(int *)(param_1 + 8) + 0x14);
  if (md == (EVP_MD *)0x0) {
    iVar1 = 0x40;
  }
  else {
    iVar1 = EVP_MD_type(md);
  }
  iVar1 = DSA_sign(iVar1,param_4,param_5,param_2,local_1c,dsa);
  if (0 < iVar1) {
    iVar1 = 1;
    *param_3 = local_1c[0];
  }
  return iVar1;
}
