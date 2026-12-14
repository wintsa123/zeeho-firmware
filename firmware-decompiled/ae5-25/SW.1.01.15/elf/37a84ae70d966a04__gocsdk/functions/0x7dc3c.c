// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x400、0xcd4、0x5f79。
// 名称：FUN_0007dc3c
// 地址：0x7dc3c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0007dc3c(short *param_1,int param_2,undefined2 *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  short *local_30;

  iVar12 = *param_4;
  iVar4 = param_4[1];
  iVar6 = param_4[2];
  iVar1 = param_4[3];
  iVar11 = param_4[4];
  iVar8 = param_4[5];
  iVar9 = param_4[6];
  iVar2 = param_4[7];
  if (param_2 != 0) {
    iVar5 = iVar4;
    iVar7 = iVar6;
    iVar10 = iVar9;
    iVar6 = iVar12;
    iVar9 = iVar8;
    local_30 = param_1;
    while( true ) {
      iVar12 = *local_30 * 0x400;
      iVar4 = (iVar12 - iVar5 >> 0x10) * 0xcd4 + iVar6 +
              ((iVar12 - iVar5 & 0xffffU) * 0xcd4 >> 0x10);
      iVar6 = (iVar4 - iVar7 >> 0x10) * 0x5f79 + iVar5 +
              ((iVar4 - iVar7 & 0xffffU) * 0x5f79 >> 0x10);
      iVar1 = (iVar6 - iVar1 >> 0x10) * 0xc178 + iVar7 +
              ((iVar6 - iVar1 & 0xffffU) * 0xc178 >> 0x10);
      iVar8 = iVar1 + 0x200 >> 10;
      if (iVar8 < 0x8000) {
        if (iVar8 < -0x8000) {
          uVar3 = 0x8000;
        }
        else {
          uVar3 = (undefined2)iVar8;
        }
      }
      else {
        uVar3 = 0x7fff;
      }
      *param_3 = uVar3;
      iVar8 = (iVar12 - iVar9 >> 0x10) * 0x2fa7 + iVar11 +
              ((iVar12 - iVar9 & 0xffffU) * 0x2fa7 >> 0x10);
      iVar9 = (iVar8 - iVar10 >> 0x10) * 0x925f + iVar9 +
              ((iVar8 - iVar10 & 0xffffU) * 0x925f >> 0x10);
      iVar2 = (iVar9 - iVar2 >> 0x10) * 0xeb5f + iVar10 +
              ((iVar9 - iVar2 & 0xffffU) * 0xeb5f >> 0x10);
      iVar11 = iVar2 + 0x200 >> 10;
      if (iVar11 < 0x8000) {
        if (iVar11 < -0x8000) {
          uVar3 = 0x8000;
        }
        else {
          uVar3 = (undefined2)iVar11;
        }
      }
      else {
        uVar3 = 0x7fff;
      }
      param_2 = param_2 + -1;
      param_3[1] = uVar3;
      iVar11 = iVar12;
      if (param_2 == 0) break;
      iVar5 = iVar4;
      iVar7 = iVar6;
      iVar10 = iVar9;
      iVar6 = iVar12;
      iVar9 = iVar8;
      param_3 = param_3 + 2;
      local_30 = local_30 + 1;
    }
  }
  *param_4 = iVar12;
  param_4[1] = iVar4;
  param_4[2] = iVar6;
  param_4[3] = iVar1;
  param_4[4] = iVar11;
  param_4[5] = iVar8;
  param_4[6] = iVar9;
  param_4[7] = iVar2;
  return;
}
