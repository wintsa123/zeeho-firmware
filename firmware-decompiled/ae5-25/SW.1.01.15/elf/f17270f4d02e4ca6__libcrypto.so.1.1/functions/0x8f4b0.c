// 功能：实现 BN_GF2m_poly2arr：处理相关业务逻辑；调用 BN_is_zero，操作全局量 LAB_0008f50c，根据条件分支处理，包含循环遍历。
// 名称：BN_GF2m_poly2arr
// 地址：0x8f4b0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BN_GF2m_poly2arr(int *param_1,int param_2,int param_3)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;

  iVar1 = BN_is_zero();
  if (iVar1 != 0) {
    return 0;
  }
  iVar1 = 0;
  if (0 < param_1[1]) {
    puVar2 = (uint *)*param_1;
    puVar6 = puVar2 + param_1[1];
    do {
      while( true ) {
        puVar6 = puVar6 + -1;
        uVar5 = *puVar6;
        if (uVar5 == 0) break;
        iVar3 = 0x20;
        uVar4 = 0x80000000;
        while( true ) {
          uVar5 = uVar5 & uVar4;
          uVar4 = uVar4 >> 1;
          if (uVar5 != 0) {
            if (iVar1 < param_3) {
              *(int *)(param_2 + iVar1 * 4) = (int)puVar2 * -8 + (int)puVar6 * 8 + -1 + iVar3;
            }
            iVar1 = iVar1 + 1;
          }
          iVar3 = iVar3 + -1;
          if (iVar3 == 0) break;
          uVar5 = *puVar6;
        }
        if (puVar2 == puVar6) goto LAB_0008f50c;
      }
    } while (puVar2 != puVar6);
  }
LAB_0008f50c:
  if (iVar1 < param_3) {
    *(undefined4 *)(param_2 + iVar1 * 4) = 0xffffffff;
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}
