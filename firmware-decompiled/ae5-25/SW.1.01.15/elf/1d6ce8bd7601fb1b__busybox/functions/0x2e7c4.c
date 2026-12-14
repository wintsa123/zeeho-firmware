// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002e770、FUN_0002b794，操作全局量 DAT_000d9ab0，根据条件分支处理，返回处理结果。
// 名称：FUN_0002e7c4
// 地址：0x2e7c4
// 组件：busybox
// 反编译器：Ghidra 12.2

longlong FUN_0002e7c4(void)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  longlong lVar10;
  undefined8 uVar11;

  lVar10 = FUN_0002e770();
  piVar5 = DAT_000d9ab0;
  iVar9 = (int)lVar10;
  uVar6 = *(undefined4 *)(*DAT_000d9ab0 + 4);
  *DAT_000d9ab0 = *DAT_000d9ab0 + 4;
  iVar7 = FUN_0002b794(uVar6);
  iVar8 = *piVar5;
  if (iVar7 == 0x24) {
    uVar6 = *(undefined4 *)(iVar8 + 4);
    *piVar5 = iVar8 + 4;
    FUN_0002b794(uVar6);
    uVar11 = FUN_0002e7c4();
    bVar1 = (int)uVar11 == 0;
    bVar2 = iVar9 == 0;
    bVar3 = (int)((ulonglong)uVar11 >> 0x20) == 0;
    bVar4 = (int)((ulonglong)lVar10 >> 0x20) == 0;
    if ((!bVar1 || !bVar2) || (!bVar3 || !bVar4)) {
      iVar9 = 1;
    }
    if ((bVar1 && bVar2) && (bVar3 && bVar4)) {
      iVar9 = 0;
    }
    lVar10 = (longlong)iVar9;
  }
  else {
    *piVar5 = iVar8 + -4;
  }
  return lVar10;
}
