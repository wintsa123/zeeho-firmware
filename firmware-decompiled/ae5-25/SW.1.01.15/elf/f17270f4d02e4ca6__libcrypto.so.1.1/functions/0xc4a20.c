// 功能：功能未能确认；可见对 BN_copy、BN_GF2m_poly2arr 的调用。
// 名称：FUN_000c4a20
// 地址：0xc4a20
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000c4a20(int param_1,BIGNUM *param_2,undefined4 param_3,undefined4 param_4)

{
  BIGNUM *pBVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  pBVar1 = BN_copy(*(BIGNUM **)(param_1 + 0x24),param_2);
  if (pBVar1 != (BIGNUM *)0x0) {
    iVar5 = param_1 + 0x28;
    uVar2 = BN_GF2m_poly2arr(*(undefined4 *)(param_1 + 0x24),iVar5,6);
    if ((uVar2 & 0xfffffffd) == 4) {
      iVar3 = BN_GF2m_mod_arr(*(undefined4 *)(param_1 + 0x40),param_3,iVar5);
      if (iVar3 != 0) {
        iVar4 = *(int *)(param_1 + 0x28) + 0x1f;
        iVar3 = *(int *)(param_1 + 0x28) + 0x3e;
        if (-1 < iVar4) {
          iVar3 = iVar4;
        }
        iVar3 = FUN_00090cb4(*(undefined4 *)(param_1 + 0x40),iVar3 >> 5);
        if (iVar3 != 0) {
          FUN_0008ffe4(*(undefined4 *)(param_1 + 0x40));
          iVar5 = BN_GF2m_mod_arr(*(undefined4 *)(param_1 + 0x44),param_4,iVar5);
          if (iVar5 != 0) {
            iVar3 = *(int *)(param_1 + 0x28) + 0x1f;
            iVar5 = *(int *)(param_1 + 0x28) + 0x3e;
            if (-1 < iVar3) {
              iVar5 = iVar3;
            }
            iVar5 = FUN_00090cb4(*(undefined4 *)(param_1 + 0x44),iVar5 >> 5);
            if (iVar5 != 0) {
              FUN_0008ffe4(*(undefined4 *)(param_1 + 0x44));
              return 1;
            }
          }
        }
      }
    }
    else {
      ERR_put_error(0x10,0xc3,0x83,"crypto/ec/ec2_smpl.c",0x6a);
    }
  }
  return 0;
}
