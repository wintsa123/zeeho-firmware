// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4202002c、FUN_4202d844，根据条件分支处理，读写参数对象字段。
// 名称：FUN_420202c8
// 地址：0x420202c8
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4
FUN_420202c8(undefined4 *param_1,undefined4 param_2,int param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;

  uVar2 = *param_1;
  uVar5 = param_1[1];
  iVar8 = param_1[3];
  bVar1 = *(byte *)((int)param_1 + 2);
  iVar10 = *(int *)(param_1[1] + 4);
  uVar3 = param_1[4];
  uVar6 = param_1[5];
  uVar7 = param_1[6];
  uVar9 = param_1[7];
  iVar12 = *(int *)(iVar8 + 4);
  uVar11 = param_1[2];
  if (param_3 != 0) {
    *(byte *)((int)param_1 + 2) = bVar1 & 0xfd;
  }
  iVar4 = FUN_4202002c(param_1,param_2,param_3,param_4,param_5,param_6,0);
  if (iVar4 != 0) {
    *(byte *)((int)param_1 + 2) = *(byte *)((int)param_1 + 2) & 0xfd | bVar1 & 2;
    return 1;
  }
  if (-1 < (int)((uint)*(byte *)((int)param_1 + 2) << 0x1f)) {
    FUN_4202d844(param_1[1],uVar11,*(int *)(param_1[1] + 4) - iVar10);
  }
  FUN_4202d844(param_1[3],uVar3,*(int *)(param_1[3] + 4) - iVar12);
  *param_1 = uVar2;
  param_1[1] = uVar5;
  param_1[2] = uVar11;
  param_1[3] = iVar8;
  param_1[4] = uVar3;
  param_1[5] = uVar6;
  param_1[6] = uVar7;
  param_1[7] = uVar9;
  return 0;
}
