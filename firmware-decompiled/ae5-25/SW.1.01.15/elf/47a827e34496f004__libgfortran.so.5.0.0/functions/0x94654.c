// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4，操作全局量 LAB_000946d6，根据条件分支处理，包含循环遍历。
// 名称：FUN_00094654
// 地址：0x94654
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined8 FUN_00094654(int param_1,int *param_2,uint *param_3)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  bool bVar11;

  cVar1 = *(char *)(param_1 + 0x10);
  param_3[0] = 0;
  param_3[1] = 0;
  if (cVar1 < '\x01') {
    return 1;
  }
  iVar10 = (short)cVar1 * 0xc + param_1;
  uVar7 = 1;
  iVar8 = 0;
  bVar2 = false;
  do {
    while( true ) {
      iVar5 = *(int *)(param_1 + 0x1c);
      *param_2 = iVar5;
      param_2[1] = iVar5;
      iVar3 = *(int *)(param_1 + 0x20);
      if (iVar3 < iVar5) {
        bVar2 = true;
      }
      param_2[2] = iVar3;
      iVar4 = *(int *)(param_1 + 0x18);
      uVar9 = iVar4 * (iVar3 - iVar5);
      param_2[3] = iVar4;
      iVar3 = (int)uVar9 >> 0x1f;
      if (0 < iVar4) break;
      uVar6 = *param_3;
      param_1 = param_1 + 0xc;
      bVar11 = uVar7 < uVar9;
      uVar7 = uVar7 - uVar9;
      iVar8 = (iVar8 - iVar3) - (uint)bVar11;
      param_2 = param_2 + 4;
      *param_3 = uVar6 - uVar9;
      param_3[1] = (param_3[1] - iVar3) - (uint)(uVar6 < uVar9);
      if (iVar10 == param_1) goto LAB_000946d6;
    }
    bVar11 = CARRY4(uVar7,uVar9);
    uVar7 = uVar7 + uVar9;
    param_1 = param_1 + 0xc;
    iVar8 = iVar8 + iVar3 + (uint)bVar11;
    param_2 = param_2 + 4;
  } while (iVar10 != param_1);
LAB_000946d6:
  if (bVar2) {
    uVar7 = 0;
    iVar8 = 0;
  }
  return CONCAT44(iVar8,uVar7);
}
