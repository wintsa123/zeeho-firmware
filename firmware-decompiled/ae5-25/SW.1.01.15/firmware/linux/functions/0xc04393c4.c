// 功能：启动 dl_timer。
// 名称：start_dl_timer
// 地址：0xc04393c4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 start_dl_timer(int param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  uint auStack_30 [3];

  uVar5 = *(uint *)(param_1 + 0xf8);
  uVar11 = *(uint *)(param_1 + 0xd8);
  uVar9 = *(uint *)(param_1 + 0xd0);
  iVar4 = *(int *)(param_1 + 0xd4);
  uVar12 = uVar5 + uVar11;
  iVar8 = *(int *)(param_1 + 0xdc);
  iVar7 = *(int *)(param_1 + 0xfc);
  uVar10 = uVar12 - uVar9;
  (**(code **)(*(int *)(param_1 + 0x134) + 0x14))(auStack_30);
  uVar6 = auStack_30[0] + uVar10;
  uVar10 = ((((iVar8 + iVar7 + (uint)CARRY4(uVar5,uVar11)) - iVar4) - (uint)(uVar12 < uVar9)) +
           (uint)CARRY4(auStack_30[0],uVar10)) - (uint)(uVar6 < auStack_30[0]);
  uVar5 = (int)uVar10 >> 0x1f;
  uVar6 = uVar5 ^ uVar6 - auStack_30[0];
  uVar9 = uVar6 - uVar5;
  uVar5 = ((uVar5 ^ uVar10) - uVar5) - (uint)(uVar6 < uVar5);
  lVar1 = (ulonglong)uVar9 * 0x8d4fdf3b;
  uVar6 = (uint)((ulonglong)lVar1 >> 0x20);
  bVar13 = 0x72b020c4 < (uint)lVar1;
  uVar2 = (ulonglong)uVar9 * 0x83126e97 +
          (ulonglong)
          CONCAT14(0x7ced9168 < uVar6 || CARRY4(uVar6 + 0x83126e97,(uint)bVar13),
                   uVar6 + bVar13 + 0x83126e97);
  uVar6 = (uint)(uVar2 >> 0x20);
  uVar9 = (uint)((ulonglong)uVar5 * 0x8d4fdf3b + (uVar2 & 0xffffffff) >> 0x20);
  if (((int)uVar10 < 0) &&
     ((ulonglong)uVar5 * 0x83126e97 + (ulonglong)CONCAT14(CARRY4(uVar9,uVar6),uVar9 + uVar6) >> 9 !=
      0)) {
    return 0;
  }
  if ((*(byte *)(param_1 + 0x138) & 1) != 0) {
    return 1;
  }
  piVar3 = (int *)(param_1 + 8);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    bVar13 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar13);
  *piVar3 = *piVar3 + 1;
  hrtimer_start_range_ns(param_1 + 0x110);
  return 1;
}
