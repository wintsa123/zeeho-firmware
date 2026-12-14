// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_ram_02e1fe90、FUN_ram_02d7f4a4、FUN_ram_02d7f41c，操作全局量 LAB_ram_02e1ff7c、LAB_ram_02e20058，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e1feb6
// 地址：0x2e1feb6
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x02e1fef2) */
/* WARNING: Removing unreachable block (ram,0x02e1ffec) */

undefined4 FUN_ram_02e1feb6(int param_1,uint param_2,uint *param_3)

{
  short sVar1;
  bool bVar2;
  longlong lVar3;
  ulonglong uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  ulonglong uVar10;
  longlong lVar11;
  uint local_38;
  int local_34;

  iVar5 = FUN_ram_02e1fe90(param_1,&local_38);
  if (iVar5 != 0) {
    return 0xffffffff;
  }
  uVar4 = *(ulonglong *)(param_1 + 0x2b0);
  if (param_2 == 0) {
    uVar10 = (**(code **)(param_1 + 0x30))
                       (*(undefined4 *)(param_1 + 0x44),*(code **)(param_1 + 0x30));
    if (uVar10 < *(ulonglong *)(param_1 + 8)) {
      *(ulonglong *)(param_1 + 0x2b0) = uVar10;
    }
    else {
      *(undefined4 *)(param_1 + 0x2b0) = *(undefined4 *)(param_1 + 8);
      *(undefined4 *)(param_1 + 0x2b4) = *(undefined4 *)(param_1 + 0xc);
      uVar10 = uVar4;
    }
    uVar4 = uVar10;
  }
  else if ((int)param_2 < 0) {
    param_2 = (int)param_2 / 2;
  }
  if (local_38 == 0 && local_34 == 0) {
    lVar3 = (longlong)(int)param_2 * 0x4b000 + uVar4;
    if ((int)param_2 < 0) {
      uVar9 = param_2 * 0x4b000 + (uint)lVar3;
      bVar2 = uVar9 < (uint)lVar3;
      iVar5 = (int)((ulonglong)lVar3 >> 0x20) + ((int)(param_2 * 0x4b000) >> 0x1f);
      goto LAB_ram_02e1ff7c;
    }
LAB_ram_02e20058:
    if (lVar3 < 0) {
      bVar2 = false;
      lVar3 = 0;
    }
    else {
LAB_ram_02e2005c:
      bVar2 = false;
    }
  }
  else {
    uVar9 = (uint)((ulonglong)param_2 * (ulonglong)local_38);
    iVar8 = (int)((ulonglong)param_2 * (ulonglong)local_38 >> 0x20) +
            local_34 * param_2 + ((int)param_2 >> 0x1f) * local_38;
    uVar6 = uVar9 + (int)uVar4;
    iVar5 = (uint)(uVar6 < uVar9) + iVar8 * 2 + (int)(uVar4 >> 0x20);
    lVar3 = uVar4 + CONCAT44(iVar8,uVar9);
    if (-1 < (int)param_2) goto LAB_ram_02e20058;
    uVar9 = uVar6 + uVar9;
    bVar2 = uVar9 < uVar6;
LAB_ram_02e1ff7c:
    iVar5 = iVar5 + (uint)bVar2;
    if (iVar5 < 0) {
      uVar9 = 0;
      iVar5 = 0;
    }
    lVar3 = CONCAT44(iVar5,uVar9);
    sVar1 = *(short *)(*(int *)(param_1 + 0x29c) + 0x5c);
    if ((sVar1 == -1) || (sVar1 == 0x1fff)) {
      sVar1 = *(short *)(*(int *)(param_1 + 0x29c) + 0x6c);
      if ((sVar1 == -1) || (sVar1 == 0x1fff)) {
        lVar11 = -1;
      }
      else {
        lVar11 = FUN_ram_02d7f4a4(*(undefined4 *)(param_1 + 0xe8));
      }
    }
    else {
      lVar11 = FUN_ram_02d7f41c(*(undefined4 *)(param_1 + 0x104));
    }
    if (((*(char *)(param_1 + 0x2a0) == '\0') ||
        (*(int *)(param_1 + 1000) == 0 && *(int *)(param_1 + 0x3ec) == 0)) ||
       (*(longlong *)(param_1 + 1000) <= lVar11 + (int)(param_2 * 90000))) {
      if (((*(int *)(param_1 + 0x448) != -1) || (*(int *)(param_1 + 0x44c) != -1)) &&
         (lVar11 == *(longlong *)(param_1 + 0x448))) {
        if (local_38 == 0 && local_34 == 0) {
          uVar6 = uVar9 + param_2 * 0x4b000;
          lVar3 = CONCAT44(iVar5 + ((int)(param_2 * 0x4b000) >> 0x1f) + (uint)(uVar6 < uVar9),uVar6)
          ;
        }
        else {
          uVar6 = (int)((ulonglong)local_38 * (ulonglong)param_2) + uVar9;
          lVar3 = CONCAT44(iVar5 + (int)((ulonglong)local_38 * (ulonglong)param_2 >> 0x20) +
                                   ((int)param_2 >> 0x1f) * local_38 + local_34 * param_2 +
                           (uint)(uVar6 < uVar9),uVar6);
        }
        goto LAB_ram_02e20058;
      }
      *(longlong *)(param_1 + 0x448) = lVar11;
      goto LAB_ram_02e2005c;
    }
    bVar2 = true;
  }
  uVar4 = lVar3 + 0x3ff;
  uVar6 = (uint)(uVar4 >> 0x20);
  uVar9 = (uint)uVar4 & 0xfffffc00;
  if (bVar2) {
    *param_3 = uVar9;
    param_3[1] = uVar6;
  }
  else if ((0xffffffff < (longlong)uVar4) || ((uVar6 == 0 && ((uVar4 & 0xfffffc00) != 0)))) {
    if ((uVar6 < *(uint *)(param_1 + 0xc)) ||
       ((*(uint *)(param_1 + 0xc) == uVar6 && (uVar9 < *(uint *)(param_1 + 8))))) {
      *param_3 = uVar9;
      param_3[1] = uVar6;
      uVar7 = 0;
    }
    else {
      uVar7 = 2;
    }
    goto LAB_ram_02e200a6;
  }
  uVar7 = 1;
LAB_ram_02e200a6:
  *(uint *)(param_1 + 0x2b0) = uVar9;
  *(uint *)(param_1 + 0x2b4) = uVar6;
  return uVar7;
}
