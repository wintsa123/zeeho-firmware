// 功能：实现 ec_GF2m_simple_group_copy：复制、移动或整理数据；调用 BN_copy、bn_expand2，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：ec_GF2m_simple_group_copy
// 地址：0x20109c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 ec_GF2m_simple_group_copy(int param_1,int param_2)

{
  BIGNUM *pBVar1;
  BIGNUM *pBVar2;
  BIGNUM *pBVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;

  pBVar1 = BN_copy((BIGNUM *)(param_1 + 0x48),(BIGNUM *)(param_2 + 0x48));
  if (pBVar1 != (BIGNUM *)0x0) {
    pBVar1 = (BIGNUM *)(param_1 + 0x74);
    pBVar2 = BN_copy(pBVar1,(BIGNUM *)(param_2 + 0x74));
    if (pBVar2 != (BIGNUM *)0x0) {
      pBVar2 = (BIGNUM *)(param_1 + 0x88);
      pBVar3 = BN_copy(pBVar2,(BIGNUM *)(param_2 + 0x88));
      if (pBVar3 != (BIGNUM *)0x0) {
        iVar5 = *(int *)(param_2 + 0x5c);
        *(int *)(param_1 + 0x5c) = iVar5;
        iVar6 = iVar5 + 0x1f;
        if (iVar5 + 0x1f < 0) {
          iVar6 = iVar5 + 0x3e;
        }
        *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_2 + 0x60);
        *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_2 + 100);
        *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_2 + 0x68);
        *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_2 + 0x6c);
        *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_2 + 0x70);
        if (*(int *)(param_1 + 0x7c) < iVar6 >> 5) {
          pBVar1 = bn_expand2(pBVar1,iVar6 >> 5);
        }
        if (pBVar1 != (BIGNUM *)0x0) {
          iVar5 = *(int *)(param_1 + 0x5c) + 0x1f;
          iVar6 = *(int *)(param_1 + 0x5c) + 0x3e;
          if (-1 < iVar5) {
            iVar6 = iVar5;
          }
          if (*(int *)(param_1 + 0x90) < iVar6 >> 5) {
            pBVar2 = bn_expand2(pBVar2,iVar6 >> 5);
          }
          if (pBVar2 != (BIGNUM *)0x0) {
            iVar6 = *(int *)(param_1 + 0x78);
            if (iVar6 < *(int *)(param_1 + 0x7c)) {
              puVar4 = (undefined4 *)(*(int *)(param_1 + 0x74) + iVar6 * 4);
              do {
                *puVar4 = 0;
                iVar6 = iVar6 + 1;
                puVar4 = puVar4 + 1;
              } while (iVar6 < *(int *)(param_1 + 0x7c));
            }
            iVar6 = *(int *)(param_1 + 0x8c);
            if (iVar6 < *(int *)(param_1 + 0x90)) {
              puVar4 = (undefined4 *)(*(int *)(param_1 + 0x88) + iVar6 * 4);
              do {
                *puVar4 = 0;
                iVar6 = iVar6 + 1;
                puVar4 = puVar4 + 1;
              } while (iVar6 < *(int *)(param_1 + 0x90));
            }
            return 1;
          }
        }
      }
    }
  }
  return 0;
}
