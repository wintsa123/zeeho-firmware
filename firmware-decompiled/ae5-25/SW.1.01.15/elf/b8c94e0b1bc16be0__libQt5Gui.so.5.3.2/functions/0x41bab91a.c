// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41bab91a
// 地址：0x41bab91a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_41bab91a(int *param_1,int *param_2,int *param_3,int *param_4,uint *param_5)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;

  uVar8 = *param_1 + *param_2;
  uVar4 = param_1[1] + param_2[1];
  *param_5 = uVar8;
  param_5[1] = uVar4;
  uVar9 = *param_2 + *param_3;
  uVar10 = uVar9 + uVar8;
  uVar5 = param_2[1] + param_3[1];
  param_5[4] = uVar9;
  param_5[5] = uVar5;
  uVar6 = *param_4 + *param_3;
  uVar9 = uVar9 + uVar6;
  uVar11 = uVar5 + uVar4;
  uVar7 = param_3[1] + param_4[1];
  uVar5 = uVar7 + uVar5;
  *param_5 = (int)uVar8 >> 1;
  param_5[1] = (int)uVar4 >> 1;
  param_5[2] = (int)uVar10 >> 2;
  param_5[3] = (int)uVar11 >> 2;
  param_5[4] = (int)(uVar10 + uVar9) >> 3;
  param_5[5] = (int)(uVar5 + uVar11) >> 3;
  param_5[6] = (int)uVar9 >> 2;
  param_5[7] = (int)uVar5 >> 2;
  param_5[8] = (int)uVar6 >> 1;
  bVar2 = ((uVar5 | uVar9 | uVar10 | uVar11) & 3) == 0;
  bVar3 = ((uVar5 + uVar11 | uVar10 + uVar9) & 7) == 0;
  bVar1 = ((uVar6 | uVar7 | uVar8 | uVar4) & 1) == 0;
  param_5[9] = (int)uVar7 >> 1;
  if ((bVar2 && bVar3) && bVar1) {
    uVar4 = 1;
  }
  if ((!bVar2 || !bVar3) || !bVar1) {
    uVar4 = 0;
  }
  return uVar4;
}
