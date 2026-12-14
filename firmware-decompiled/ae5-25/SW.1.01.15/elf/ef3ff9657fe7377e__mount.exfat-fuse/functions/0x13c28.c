// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001311c、FUN_000135a8、FUN_00013b28、FUN_000135f4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00013c28
// 地址：0x13c28
// 组件：mount.exfat-fuse
// 反编译器：Ghidra 12.2

int FUN_00013c28(undefined4 param_1,int *param_2)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  int iVar8;
  undefined8 uVar9;
  byte abStack_40 [8];
  byte abStack_38 [4];
  int local_34;

  iVar8 = *param_2;
  uVar9 = *(undefined8 *)(param_2 + 8);
  *(int *)(iVar8 + 0x10) = *(int *)(iVar8 + 0x10) + 1;
  bVar2 = *(byte *)((int)param_2 + 0x2e);
  iVar5 = bVar2 + 1;
  iVar4 = iVar5 * -0x20;
  *(undefined8 *)(abStack_38 + iVar4 + -8) = uVar9;
  pbVar7 = abStack_38 + iVar4;
  local_34 = iVar5;
  iVar3 = FUN_0001311c(param_1,iVar8,pbVar7);
  iVar5 = local_34;
  iVar6 = 0;
  if (iVar3 == 0) {
    do {
      pbVar7[iVar6 * 0x20] = pbVar7[iVar6 * 0x20] & 0x7f;
      bVar1 = iVar6 < (int)(uint)bVar2;
      iVar6 = iVar6 + 1;
    } while (bVar1);
    *(undefined8 *)(abStack_38 + iVar4 + -8) = uVar9;
    iVar3 = FUN_000135a8(param_1,iVar8,pbVar7,iVar5);
  }
  iVar4 = *param_2;
  if (iVar3 == 0) {
    iVar3 = FUN_00013b28(param_1,iVar4);
    iVar4 = *param_2;
  }
  FUN_000135f4(param_1,iVar4);
  return iVar3;
}
