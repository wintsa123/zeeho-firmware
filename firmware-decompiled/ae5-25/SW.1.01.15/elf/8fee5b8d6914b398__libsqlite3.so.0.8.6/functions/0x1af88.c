// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SUB168，操作全局量 LAB_0001b012，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001af88
// 地址：0x1af88
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0001af88(int param_1,int param_2)

{
  undefined1 auVar1 [16];
  longlong lVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  code *pcVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;

  iVar11 = *(int *)(param_1 + 0x10);
  iVar12 = *(int *)(param_1 + 0x14);
  uVar6 = *(uint *)(iVar11 + 0xa0);
  if (param_2 == 0) {
    lVar2 = (ulonglong)(iVar12 - 1U) * (ulonglong)uVar6;
    pcVar9 = *(code **)(**(int **)(iVar11 + 0x40) + 8);
    iVar4 = (*pcVar9)(*(int **)(iVar11 + 0x40),*(undefined4 *)(param_1 + 4),uVar6,pcVar9,(int)lVar2,
                      (iVar12 - 1U) * ((int)uVar6 >> 0x1f) + (int)((ulonglong)lVar2 >> 0x20));
    if (iVar4 == 0x20a) {
      if (iVar12 != 1) {
        return 0;
      }
      goto LAB_0001b012;
    }
  }
  else {
    uVar8 = (uint)*(ushort *)(*(int *)(iVar11 + 0xd8) + 0x42);
    piVar3 = *(int **)(*(int *)(iVar11 + 0xd8) + 8);
    uVar8 = uVar8 & 0xfe00 | (uVar8 & 1) << 0x10;
    if ((int)uVar8 <= (int)uVar6) {
      uVar6 = uVar8;
    }
    pcVar9 = *(code **)(*piVar3 + 8);
    iVar4 = (*pcVar9)(piVar3,*(undefined4 *)(param_1 + 4),uVar6,pcVar9,
                      (ulonglong)(param_2 - 1) * (ulonglong)(uVar8 + 0x18) + 0x38);
  }
  if (iVar12 != 1) {
    return iVar4;
  }
  if (iVar4 != 0) {
    auVar1._8_8_ = SUB168((undefined1  [16])0x0,8);
    auVar1._0_8_ = 0xffffffffffffffff;
    auVar1 = auVar1 << 0x40 | auVar1;
    *(undefined4 *)(iVar11 + 0x70) = *(undefined4 *)auVar1;
    *(undefined4 *)(iVar11 + 0x74) = *(undefined4 *)(auVar1 + (undefined1  [16])0x4);
    *(undefined4 *)(iVar11 + 0x78) = *(undefined4 *)(auVar1 + (undefined1  [16])0x8);
    *(undefined4 *)(iVar11 + 0x7c) = *(undefined4 *)(auVar1 + (undefined1  [16])0xc);
    return iVar4;
  }
LAB_0001b012:
  iVar12 = *(int *)(param_1 + 4);
  uVar5 = *(undefined4 *)(iVar12 + 0x1c);
  uVar7 = *(undefined4 *)(iVar12 + 0x20);
  uVar10 = *(undefined4 *)(iVar12 + 0x24);
  *(undefined4 *)(iVar11 + 0x70) = *(undefined4 *)(iVar12 + 0x18);
  *(undefined4 *)(iVar11 + 0x74) = uVar5;
  *(undefined4 *)(iVar11 + 0x78) = uVar7;
  *(undefined4 *)(iVar11 + 0x7c) = uVar10;
  return 0;
}
