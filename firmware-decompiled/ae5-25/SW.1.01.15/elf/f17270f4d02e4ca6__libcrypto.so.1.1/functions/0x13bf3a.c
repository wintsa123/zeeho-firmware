// 功能：功能未能确认；可见对 RSA_size、EVP_MD_size 的调用。
// 名称：FUN_0013bf3a
// 地址：0x13bf3a
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0013bf3a(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  RSA *rsa;
  int iVar4;
  EVP_MD *local_1c;
  undefined4 local_18;
  int local_14;

  rsa = *(RSA **)(*(int *)(param_1 + 8) + 0x18);
  iVar1 = (rsa->ex_data).dummy;
  if (iVar1 == 0) {
    return 1;
  }
  iVar4 = *(int *)(param_1 + 0x14);
  iVar1 = FUN_0013747c(iVar1,&local_1c,&local_18,&local_14);
  if (iVar1 != 0) {
    iVar1 = RSA_size(rsa);
    iVar2 = EVP_MD_size(local_1c);
    iVar1 = iVar1 - iVar2;
    uVar3 = RSA_bits(rsa);
    if ((uVar3 & 7) == 1) {
      iVar1 = iVar1 + -1;
    }
    if (local_14 <= iVar1) {
      *(int *)(iVar4 + 0x20) = local_14;
      *(int *)(iVar4 + 0x24) = local_14;
      *(EVP_MD **)(iVar4 + 0x18) = local_1c;
      *(undefined4 *)(iVar4 + 0x1c) = local_18;
      return 1;
    }
    ERR_put_error(4,0xa5,0x96,"crypto/rsa/rsa_pmeth.c",0x334);
  }
  return 0;
}
