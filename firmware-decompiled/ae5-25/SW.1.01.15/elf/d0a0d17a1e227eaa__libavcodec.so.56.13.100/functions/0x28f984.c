// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_004a9ea4、LAB_0028face，根据条件分支处理，读写参数对象字段，使用常量 0x10ac、0x10b0、0xfffffff8。
// 名称：FUN_0028f984
// 地址：0x28f984
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0028f984(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
                 uint param_6,uint param_7)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  undefined4 *local_34;

  iVar8 = (uint)(byte)(&DAT_004a9ea4)[param_7 & 0xf] + ((int)param_7 >> 3);
  uVar1 = (uint)(byte)(&DAT_004a9ea4)[param_6 & 0xf] + ((int)param_6 >> 3);
  uVar2 = (int)uVar1 >> 1;
  uVar7 = uVar2 + *(int *)(param_1 + 0x10ac) * 8;
  uVar9 = (iVar8 >> 1) + *(int *)(param_1 + 0x10b0) * 8;
  uVar10 = *(int *)(param_1 + 600) >> 1;
  uVar11 = iVar8 * 2 & 2;
  if ((int)uVar7 < -8) {
    uVar7 = 0xfffffff8;
  }
  else if ((int)uVar10 <= (int)uVar7) {
    uVar7 = uVar10;
  }
  uVar1 = uVar11 | uVar1 & 1;
  if (uVar10 == uVar7) {
    uVar1 = uVar11;
  }
  uVar10 = *(int *)(param_1 + 0x25c) >> 1;
  if ((int)uVar9 < -8) {
    uVar9 = 0xfffffff8;
  }
  else if ((int)uVar10 <= (int)uVar9) {
    uVar9 = uVar10;
  }
  if (uVar10 == uVar9) {
    uVar1 = uVar1 & 0xfffffffd;
  }
  else {
    uVar2 = uVar1 & 1;
  }
  iVar6 = *(int *)(param_1 + 0x2e4);
  iVar8 = *(int *)(param_1 + 0x2d4) >> 1;
  if (uVar10 == uVar9) {
    uVar2 = uVar1;
  }
  iVar3 = iVar8 - uVar2;
  iVar12 = uVar9 * iVar6 + uVar7;
  if (iVar3 < 9) {
    uVar2 = 0;
  }
  else {
    uVar2 = iVar3 - 8;
  }
  iVar5 = *(int *)(param_4 + 4) + iVar12;
  iVar3 = *(int *)(param_1 + 0x2d8) >> 1;
  if (uVar7 <= uVar2) {
    iVar4 = iVar3 - ((int)uVar1 >> 1);
    if (iVar4 < 9) {
      uVar2 = 0;
    }
    else {
      uVar2 = iVar4 - 8;
    }
    if (uVar9 <= uVar2) {
      (**(code **)(param_5 + uVar1 * 4))(param_2,iVar5,iVar6,8);
      iVar12 = *(int *)(param_4 + 8) + iVar12;
      goto LAB_0028face;
    }
  }
  (**(code **)(param_1 + 0xd04))
            (*(undefined4 *)(param_1 + 0x778),iVar5,iVar6,iVar6,9,9,uVar7,uVar9,iVar8,iVar3);
  (**(code **)(param_5 + uVar1 * 4))
            (param_2,*(undefined4 *)(param_1 + 0x778),*(undefined4 *)(param_1 + 0x2e4),8);
  (**(code **)(param_1 + 0xd04))
            (*(undefined4 *)(param_1 + 0x778),*(int *)(param_4 + 8) + iVar12,
             *(undefined4 *)(param_1 + 0x2e4),*(undefined4 *)(param_1 + 0x2e4),9,9,uVar7,uVar9,
             *(int *)(param_1 + 0x2d4) >> 1,*(int *)(param_1 + 0x2d8) >> 1);
  iVar12 = *(int *)(param_1 + 0x778);
LAB_0028face:
  local_34 = (undefined4 *)(param_5 + uVar1 * 4);
                    /* WARNING: Could not recover jumptable at 0x0028fae2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*local_34)(param_3,iVar12,*(undefined4 *)(param_1 + 0x2e4),8);
  return;
}
