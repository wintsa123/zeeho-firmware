// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __aeabi_ldivmod、FUN_41babbbe，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41babfe2
// 地址：0x41babfe2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41babfe2(int *param_1,int *param_2,int *param_3,int *param_4,int *param_5)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;

  iVar8 = *param_2;
  iVar12 = *param_3;
  iVar6 = param_2[1];
  iVar2 = param_3[1];
  iVar14 = *param_4;
  iVar3 = *param_5;
  iVar13 = param_4[1];
  *param_1 = 0;
  param_1[1] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar4 = param_5[1];
  iVar17 = (iVar2 - iVar6) * (iVar14 - iVar8);
  param_1[4] = 0;
  param_1[5] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iVar5 = (iVar12 - iVar8) * (iVar13 - iVar6);
  iVar16 = (iVar12 - iVar8) * (iVar4 - iVar6);
  iVar12 = iVar5 - iVar17;
  iVar15 = (iVar2 - iVar6) * (iVar3 - iVar8);
  iVar2 = iVar16 - iVar15;
  iVar11 = iVar2 - iVar12;
  if (iVar11 != 0) {
    iVar9 = (iVar3 - iVar14) * (iVar6 - iVar13);
    iVar8 = (iVar4 - iVar13) * (iVar8 - iVar14);
    iVar6 = iVar9 - iVar8;
    if (iVar11 < 0) {
      iVar10 = iVar12 - iVar2;
      iVar12 = iVar17 - iVar5;
      iVar5 = iVar11 - iVar6;
      iVar2 = iVar15 - iVar16;
      iVar6 = iVar8 - iVar9;
    }
    else {
      iVar5 = iVar6 - iVar11;
      iVar10 = iVar11;
    }
    if ((((iVar12 < 0) && (0 < iVar2)) && (0 < iVar6)) && (iVar5 < 0)) {
      iVar5 = iVar10 >> 0x1f;
      if (iVar3 - iVar14 < 0) {
        lVar1 = (longlong)iVar2 * (longlong)(iVar14 - iVar3);
        iVar6 = __aeabi_ldivmod((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),iVar10,iVar5);
        *param_1 = iVar3 + iVar6;
        uVar7 = extraout_r2_01;
      }
      else {
        lVar1 = (longlong)iVar12 * (longlong)(iVar14 - iVar3);
        iVar3 = __aeabi_ldivmod((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),iVar10,iVar5);
        *param_1 = iVar14 + iVar3;
        uVar7 = extraout_r2;
      }
      FUN_41babbbe(param_1 + 1,uVar7,iVar10);
      if (iVar4 - iVar13 < 0) {
        lVar1 = (longlong)iVar2 * (longlong)(iVar13 - iVar4);
        iVar2 = __aeabi_ldivmod((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),iVar10,iVar5);
        param_1[3] = iVar4 + iVar2;
        uVar7 = extraout_r2_02;
      }
      else {
        lVar1 = (longlong)iVar12 * (longlong)(iVar13 - iVar4);
        iVar2 = __aeabi_ldivmod((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),iVar10,iVar5);
        param_1[3] = iVar13 + iVar2;
        uVar7 = extraout_r2_00;
      }
      FUN_41babbbe(param_1 + 4,uVar7,iVar10);
    }
  }
  return param_1;
}
