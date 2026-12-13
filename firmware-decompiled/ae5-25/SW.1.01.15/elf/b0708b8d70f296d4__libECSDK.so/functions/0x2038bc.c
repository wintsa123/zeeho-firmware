// 功能：功能未能确认；可见对 ECDSA_size、ERR_put_error 的调用。
// 名称：FUN_002038bc
// 地址：0x2038bc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_002038bc(int param_1,uchar *param_2,uint *param_3,uchar *param_4,int param_5)

{
  uint uVar1;
  EVP_MD *md;
  int iVar2;
  EC_KEY *eckey;
  uint uVar3;
  uint local_24 [2];

  eckey = *(EC_KEY **)(*(int *)(param_1 + 8) + 0x14);
  if (param_2 == (uchar *)0x0) {
    uVar1 = ECDSA_size(eckey);
    *param_3 = uVar1;
    return 1;
  }
  uVar3 = *param_3;
  iVar2 = *(int *)(param_1 + 0x14);
  uVar1 = ECDSA_size(eckey);
  if (uVar3 < uVar1) {
    ERR_put_error(0x10,0xda,100,"ec_pmeth.c",0xab);
    return 0;
  }
  md = *(EVP_MD **)(iVar2 + 4);
  if (md == (EVP_MD *)0x0) {
    iVar2 = 0x40;
  }
  else {
    iVar2 = EVP_MD_type(md);
  }
  iVar2 = ECDSA_sign(iVar2,param_4,param_5,param_2,local_24,eckey);
  if (0 < iVar2) {
    iVar2 = 1;
    *param_3 = local_24[0];
  }
  return iVar2;
}
