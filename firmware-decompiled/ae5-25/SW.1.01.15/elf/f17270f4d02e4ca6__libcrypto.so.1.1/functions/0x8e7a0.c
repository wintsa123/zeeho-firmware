// 功能：实现 BN_GF2m_add：设置、写入或发送数据；调用 FUN_00090cb4、FUN_00090da4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：BN_GF2m_add
// 地址：0x8e7a0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 BN_GF2m_add(int *param_1,int *param_2,int *param_3,undefined4 param_4)

{
  int *piVar1;
  uint *puVar2;
  undefined4 uVar3;
  uint *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  uint *puVar10;

  iVar7 = param_2[1];
  piVar8 = param_3;
  piVar1 = param_2;
  if (iVar7 < param_3[1]) {
    piVar8 = param_2;
    piVar1 = param_3;
    iVar7 = param_3[1];
  }
  iVar7 = FUN_00090cb4(param_1,iVar7,param_3,param_2,param_4);
  uVar3 = 0;
  if (iVar7 != 0) {
    if (piVar8[1] < 1) {
      iVar7 = 0;
    }
    else {
      iVar7 = 0;
      puVar10 = (uint *)(*piVar1 + -4);
      puVar2 = (uint *)(*piVar8 + -4);
      puVar4 = (uint *)(*param_1 + -4);
      do {
        puVar10 = puVar10 + 1;
        iVar7 = iVar7 + 1;
        puVar2 = puVar2 + 1;
        puVar4 = puVar4 + 1;
        *puVar4 = *puVar10 ^ *puVar2;
      } while (iVar7 < piVar8[1]);
    }
    iVar6 = piVar1[1];
    if (iVar7 < iVar6) {
      puVar5 = (undefined4 *)(iVar7 * 4 + *param_1);
      puVar9 = (undefined4 *)(*piVar1 + iVar7 * 4);
      do {
        iVar7 = iVar7 + 1;
        *puVar5 = *puVar9;
        iVar6 = piVar1[1];
        puVar5 = puVar5 + 1;
        puVar9 = puVar9 + 1;
      } while (iVar7 < iVar6);
    }
    param_1[1] = iVar6;
    FUN_00090da4(param_1);
    uVar3 = 1;
  }
  return uVar3;
}
