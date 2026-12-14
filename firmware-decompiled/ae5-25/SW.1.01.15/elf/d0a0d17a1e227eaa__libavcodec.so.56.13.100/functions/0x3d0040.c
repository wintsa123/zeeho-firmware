// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_003d0040
// 地址：0x3d0040
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003d0040(undefined4 *param_1,byte *param_2,byte *param_3,byte *param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;

  iVar10 = (uint)*param_4 - (uint)*param_3;
  iVar3 = (uint)*param_2 - (uint)*param_3;
  uVar8 = (uint)param_4[1] - (uint)param_3[1];
  if (iVar3 < 0) {
    iVar3 = -iVar3;
  }
  iVar7 = (uint)param_2[1] - (uint)param_3[1];
  if (iVar10 < 0) {
    iVar10 = -iVar10;
  }
  uVar1 = (int)uVar8 >> 0x1f;
  if (iVar7 < 0) {
    iVar7 = -iVar7;
  }
  iVar6 = (uint)param_2[2] - (uint)param_3[2];
  iVar11 = (uint)param_4[2] - (uint)param_3[2];
  uVar9 = (uint)param_4[3] - (uint)param_3[3];
  iVar5 = (uint)param_2[3] - (uint)param_3[3];
  if (iVar6 < 0) {
    iVar6 = -iVar6;
  }
  if (iVar11 < 0) {
    iVar11 = -iVar11;
  }
  uVar2 = (int)uVar9 >> 0x1f;
  if (iVar5 < 0) {
    iVar5 = -iVar5;
  }
  if ((int)((iVar3 - iVar10) + (iVar7 - ((uVar8 ^ uVar1) - uVar1)) + (iVar6 - iVar11) +
           (iVar5 - ((uVar9 ^ uVar2) - uVar2))) < 1) {
    uVar4 = *(undefined4 *)param_4;
  }
  else {
    uVar4 = *(undefined4 *)param_2;
  }
  *param_1 = uVar4;
  return;
}
