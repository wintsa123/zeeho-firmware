// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x7fff、0x400、0x2fa7。
// 名称：FUN_0007da6c
// 地址：0x7da6c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0007da6c(short *param_1,uint param_2,int param_3,int *param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  undefined2 local_3c;
  int local_38;
  uint local_34;
  undefined2 *local_30;

  local_34 = param_2 >> 1;
  local_38 = *param_4;
  iVar12 = param_4[1];
  iVar4 = param_4[2];
  iVar2 = param_4[3];
  iVar10 = param_4[4];
  iVar6 = param_4[5];
  iVar8 = param_4[6];
  iVar3 = param_4[7];
  if (local_34 != 0) {
    local_30 = (undefined2 *)(param_3 + -2);
    iVar5 = iVar4;
    iVar7 = iVar6;
    iVar9 = iVar8;
    iVar11 = iVar12;
    iVar13 = local_38;
    iVar15 = iVar10;
    do {
      local_3c = 0x7fff;
      local_38 = *param_1 * 0x400;
      iVar10 = param_1[1] * 0x400;
      iVar12 = (local_38 - iVar11 >> 0x10) * 0x2fa7 + iVar13 +
               ((local_38 - iVar11 & 0xffffU) * 0x2fa7 >> 0x10);
      iVar6 = (iVar10 - iVar7 >> 0x10) * 0xcd4 + iVar15 +
              ((iVar10 - iVar7 & 0xffffU) * 0xcd4 >> 0x10);
      iVar4 = (iVar12 - iVar5 >> 0x10) * 0x925f + iVar11 +
              ((iVar12 - iVar5 & 0xffffU) * 0x925f >> 0x10);
      iVar8 = (iVar6 - iVar9 >> 0x10) * 0x5f79 + iVar7 +
              ((iVar6 - iVar9 & 0xffffU) * 0x5f79 >> 0x10);
      iVar2 = (iVar4 - iVar2 >> 0x10) * 0xeb5f + iVar5 +
              ((iVar4 - iVar2 & 0xffffU) * 0xeb5f >> 0x10);
      iVar3 = (iVar8 - iVar3 >> 0x10) * 0xc178 + iVar9 +
              ((iVar8 - iVar3 & 0xffffU) * 0xc178 >> 0x10);
      uVar1 = iVar2 + iVar3 + 0x400 >> 0xb;
      if ((int)uVar1 < 0x8000) {
        uVar14 = uVar1;
        if (-0x8001 < (int)uVar1) {
          uVar14 = uVar1 & 0xffff;
        }
        local_3c = 0x8000;
        if (-0x8001 < (int)uVar1) {
          local_3c = (short)uVar14;
        }
      }
      local_34 = local_34 - 1;
      local_30 = local_30 + 1;
      *local_30 = local_3c;
      iVar5 = iVar4;
      iVar7 = iVar6;
      iVar9 = iVar8;
      iVar11 = iVar12;
      iVar13 = local_38;
      iVar15 = iVar10;
      param_1 = param_1 + 2;
    } while (local_34 != 0);
  }
  param_4[1] = iVar12;
  param_4[2] = iVar4;
  *param_4 = local_38;
  param_4[3] = iVar2;
  param_4[4] = iVar10;
  param_4[5] = iVar6;
  param_4[6] = iVar8;
  param_4[7] = iVar3;
  return;
}
