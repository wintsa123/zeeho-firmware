// 功能：沿任务组层级检查 CFS 带宽：计算子组 quota/period 比例并与父组上限比较，保证层级配额约束成立。
// 名称：tg_cfs_schedulable_down
// 地址：0xc0432f7c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 tg_cfs_schedulable_down(int param_1,int *param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;

  iVar4 = *(int *)(param_1 + 0xd8);
  if (iVar4 == 0) {
    uVar8 = 0xffffffff;
    iVar7 = -1;
    goto LAB_c043305e;
  }
  if (param_1 == *param_2) {
    uVar8 = param_2[2];
    iVar7 = param_2[3];
    uVar5 = param_2[4];
    iVar3 = param_2[5];
LAB_c043301e:
    if (iVar3 != -1 || uVar5 != 0xffffffff) {
      if (uVar8 != 0 || iVar7 != 0) {
        uVar8 = to_ratio_part_0(uVar8,iVar7);
        iVar7 = 0;
      }
      uVar5 = *(uint *)(iVar4 + 0x108);
      uVar6 = *(uint *)(iVar4 + 0x10c);
      if ((uVar5 & uVar6) != 0xffffffff &&
          (int)((uVar6 - iVar7) - (uint)(uVar5 < uVar8)) < 0 !=
          (SBORROW4(uVar6,iVar7) != SBORROW4(uVar6 - iVar7,(uint)(uVar5 < uVar8)))) {
        return 0xffffffea;
      }
      goto LAB_c043305e;
    }
  }
  else {
    uVar5 = *(uint *)(param_1 + 0xf8);
    uVar6 = *(uint *)(param_1 + 0xfc);
    lVar1 = (ulonglong)*(uint *)(param_1 + 0xf0) * 0x8d4fdf3b;
    uVar8 = (uint)((ulonglong)lVar1 >> 0x20);
    bVar10 = 0x72b020c4 < (uint)lVar1;
    uVar2 = (ulonglong)*(uint *)(param_1 + 0xf0) * 0x83126e97 +
            (ulonglong)
            CONCAT14(0x7ced9168 < uVar8 || CARRY4(uVar8 + 0x83126e97,(uint)bVar10),
                     uVar8 + bVar10 + 0x83126e97);
    uVar8 = (uint)(uVar2 >> 0x20);
    uVar9 = (uint)((ulonglong)*(uint *)(param_1 + 0xf4) * 0x8d4fdf3b + (uVar2 & 0xffffffff) >> 0x20)
    ;
    lVar1 = (ulonglong)*(uint *)(param_1 + 0xf4) * 0x83126e97 +
            (ulonglong)CONCAT14(CARRY4(uVar9,uVar8),uVar9 + uVar8);
    uVar8 = (uint)lVar1 >> 9 | (int)((ulonglong)lVar1 >> 0x20) << 0x17;
    iVar7 = (int)uVar8 >> 0x1f;
    if (uVar6 != 0xffffffff || uVar5 != 0xffffffff) {
      uVar9 = (uint)((ulonglong)uVar5 * 0x8d4fdf3b >> 0x20);
      bVar10 = 0x72b020c4 < (uint)((ulonglong)uVar5 * 0x8d4fdf3b);
      uVar2 = (ulonglong)uVar5 * 0x83126e97 +
              (ulonglong)
              CONCAT14(0x7ced9168 < uVar9 || CARRY4(uVar9 + 0x83126e97,(uint)bVar10),
                       uVar9 + 0x83126e97 + (uint)bVar10);
      uVar5 = (uint)(uVar2 >> 0x20);
      uVar9 = (uint)((ulonglong)uVar6 * 0x8d4fdf3b + (uVar2 & 0xffffffff) >> 0x20);
      lVar1 = (ulonglong)uVar6 * 0x83126e97 + (ulonglong)CONCAT14(CARRY4(uVar9,uVar5),uVar9 + uVar5)
      ;
      uVar5 = (uint)lVar1 >> 9 | (int)((ulonglong)lVar1 >> 0x20) << 0x17;
      iVar3 = (int)uVar5 >> 0x1f;
      goto LAB_c043301e;
    }
  }
  uVar8 = *(uint *)(iVar4 + 0x108);
  iVar7 = *(int *)(iVar4 + 0x10c);
LAB_c043305e:
  *(uint *)(param_1 + 0x108) = uVar8;
  *(int *)(param_1 + 0x10c) = iVar7;
  return 0;
}
