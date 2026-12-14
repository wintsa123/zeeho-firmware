// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_ram_02de85fc、FUN_ram_02e6869e、FUN_ram_02d7f41c，使用字符串 "[%s], invalid jump base "，并访问全局量 LAB_ram_02de87a8，根据条件分支处理。
// 名称：FUN_ram_02de8622
// 地址：0x2de8622
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x02de8680) */

undefined4 FUN_ram_02de8622(int param_1,uint param_2,uint *param_3)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  ulonglong uVar8;
  longlong lVar9;
  uint local_38;
  int local_34;

  if (*(char *)(param_1 + 0x368) == '\0') {
    return 0xffffffff;
  }
  iVar2 = FUN_ram_02de85fc(param_1,&local_38);
  if (iVar2 != 0) {
    FUN_ram_02e6869e("[%s], invalid jump base\n","CT_MPG_NextIProcess");
    return 0xffffffff;
  }
  if (param_2 == 0) {
    uVar8 = (**(code **)(param_1 + 0x30))
                      (*(undefined4 *)(param_1 + 0x44),*(code **)(param_1 + 0x30));
    if (*(ulonglong *)(param_1 + 8) <= uVar8) {
      *(undefined4 *)(param_1 + 0x2b0) = *(undefined4 *)(param_1 + 8);
      *(undefined4 *)(param_1 + 0x2b4) = *(undefined4 *)(param_1 + 0xc);
      return 2;
    }
    *(ulonglong *)(param_1 + 0x2b0) = uVar8;
  }
  else {
    uVar8 = *(ulonglong *)(param_1 + 0x2b0);
    if ((int)param_2 < 0) {
      param_2 = (int)param_2 / 2;
      uVar8 = *(ulonglong *)(param_1 + 0x2b0);
    }
  }
  if (local_38 == 0 && local_34 == 0) {
    lVar1 = (longlong)(int)param_2 * 0x25800 + uVar8;
    if (-1 < (int)param_2) goto LAB_ram_02de87a8;
    lVar1 = lVar1 + (int)(param_2 * 0x25800);
  }
  else {
    uVar3 = (uint)((ulonglong)param_2 * (ulonglong)local_38);
    iVar2 = local_34 * param_2 + ((int)param_2 >> 0x1f) * local_38;
    uVar5 = uVar3 + (int)uVar8;
    iVar7 = (int)((ulonglong)param_2 * (ulonglong)local_38 >> 0x20) + iVar2;
    lVar1 = uVar8 + CONCAT44(iVar7,uVar3);
    if (-1 < (int)param_2) goto LAB_ram_02de87a8;
    uVar4 = (int)((ulonglong)param_2 * (ulonglong)local_38) + uVar5;
    lVar1 = CONCAT44(iVar2 + (int)((ulonglong)param_2 * (ulonglong)local_38 >> 0x20) +
                     (int)(uVar8 >> 0x20) + iVar7 + (uint)(uVar5 < uVar3) + (uint)(uVar4 < uVar5),
                     uVar4);
  }
  if (lVar1 < 0) {
    lVar1 = 0;
  }
  if ((*(int *)(param_1 + 0x104) == -1) && (*(int *)(param_1 + 0x108) == -1)) {
    lVar9 = -1;
  }
  else {
    lVar9 = FUN_ram_02d7f41c();
  }
  if (((*(int *)(param_1 + 0x448) == -1) && (*(int *)(param_1 + 0x44c) == -1)) ||
     (lVar9 != *(longlong *)(param_1 + 0x448))) {
    *(longlong *)(param_1 + 0x448) = lVar9;
  }
  else {
    if (local_38 == 0 && local_34 == 0) {
      lVar9 = (longlong)(int)(param_2 * 0x25800);
    }
    else {
      lVar9 = CONCAT44((int)((ulonglong)local_38 * (ulonglong)param_2 >> 0x20) +
                       ((int)param_2 >> 0x1f) * local_38 + local_34 * param_2,
                       (int)((ulonglong)local_38 * (ulonglong)param_2));
    }
    lVar1 = lVar1 + lVar9;
    if (lVar1 < 0) {
      lVar1 = 0;
    }
  }
LAB_ram_02de87a8:
  uVar8 = lVar1 + 0x3ff;
  uVar5 = (uint)(uVar8 >> 0x20);
  uVar3 = (uint)uVar8 & 0xfffffc00;
  if (((longlong)uVar8 < 0x100000000) && ((uVar5 != 0 || ((uVar8 & 0xfffffc00) == 0)))) {
    uVar6 = 1;
  }
  else if ((uVar5 < *(uint *)(param_1 + 0xc)) ||
          ((*(uint *)(param_1 + 0xc) == uVar5 && (uVar3 < *(uint *)(param_1 + 8))))) {
    *param_3 = uVar3;
    param_3[1] = uVar5;
    uVar6 = 0;
  }
  else {
    uVar6 = 2;
  }
  *(uint *)(param_1 + 0x2b0) = uVar3;
  *(uint *)(param_1 + 0x2b4) = uVar5;
  return uVar6;
}
