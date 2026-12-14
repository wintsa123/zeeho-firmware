// 功能：实现 BN_GF2m_mod_mul_arr：处理相关业务逻辑；调用 BN_GF2m_mod_sqr_arr、BN_CTX_start、BN_CTX_get、FUN_00090cb4、memset，操作全局量 LAB_0008f0fc，根据条件分支处理，包含循环遍历。
// 名称：BN_GF2m_mod_mul_arr
// 地址：0x8efe8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4
BN_GF2m_mod_mul_arr(undefined4 param_1,int *param_2,int *param_3,undefined4 param_4,BN_CTX *param_5)

{
  BIGNUM *pBVar1;
  int iVar2;
  undefined4 uVar3;
  ulong *puVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  int local_48;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;

  if (param_2 == param_3) {
    uVar9 = BN_GF2m_mod_sqr_arr(param_1,param_2,param_4,param_5);
    return uVar9;
  }
  BN_CTX_start(param_5);
  pBVar1 = BN_CTX_get(param_5);
  if (pBVar1 != (BIGNUM *)0x0) {
    iVar5 = param_2[1] + param_3[1] + 4;
    iVar2 = FUN_00090cb4(pBVar1,iVar5);
    if (iVar2 != 0) {
      pBVar1->top = iVar5;
      if (0 < iVar5) {
        memset(pBVar1->d,0,iVar5 * 4);
      }
      iVar2 = param_3[1];
      if (0 < iVar2) {
        iVar5 = param_2[1];
        local_48 = 0;
        do {
          uVar9 = *(undefined4 *)(*param_3 + local_48 * 4);
          if (iVar2 == local_48 + 1) {
            uVar7 = 0;
          }
          else {
            uVar7 = *(undefined4 *)(*param_3 + local_48 * 4 + 4);
          }
          if (0 < iVar5) {
            iVar6 = 0;
            iVar2 = local_48 * 4;
            do {
              if (iVar5 == iVar6 + 1) {
                uVar3 = 0;
              }
              else {
                uVar3 = *(undefined4 *)(*param_2 + iVar6 * 4 + 4);
              }
              iVar8 = iVar2 + 8;
              FUN_00089620(&local_38,uVar3,*(undefined4 *)(*param_2 + iVar6 * 4),uVar7,uVar9);
              puVar4 = pBVar1->d;
              iVar6 = iVar6 + 2;
              *(uint *)((int)puVar4 + iVar2) = *(uint *)((int)puVar4 + iVar2) ^ local_38;
              *(uint *)((int)puVar4 + iVar2 + 4) = *(uint *)((int)puVar4 + iVar2 + 4) ^ local_34;
              *(uint *)((int)puVar4 + iVar8) = *(uint *)((int)puVar4 + iVar8) ^ local_30;
              *(uint *)((int)puVar4 + iVar2 + 0xc) = *(uint *)((int)puVar4 + iVar2 + 0xc) ^ local_2c
              ;
              iVar5 = param_2[1];
              iVar2 = iVar8;
            } while (iVar6 < iVar5);
            iVar2 = param_3[1];
          }
          local_48 = local_48 + 2;
        } while (local_48 < iVar2);
      }
      FUN_00090da4(pBVar1);
      iVar2 = BN_GF2m_mod_arr(param_1,pBVar1,param_4);
      uVar9 = 0;
      if (iVar2 != 0) {
        uVar9 = 1;
      }
      goto LAB_0008f0fc;
    }
  }
  uVar9 = 0;
LAB_0008f0fc:
  BN_CTX_end(param_5);
  return uVar9;
}
