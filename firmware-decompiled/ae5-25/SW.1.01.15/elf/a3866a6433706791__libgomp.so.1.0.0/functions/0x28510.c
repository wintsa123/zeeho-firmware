// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002b7e8、FUN_00027e10、FUN_00027c84、DataMemoryBarrier、ExclusiveAccess，使用字符串 "Trying to map into device [%p..%p) object whe…"，并访问全局量 LAB_0002855c，根据条件分支处理。
// 名称：FUN_00028510
// 地址：0x28510
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00028510(int param_1,int *param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,undefined4 param_8)

{
  ushort uVar1;
  bool bVar2;
  byte bVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint *puVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint local_44;
  uint local_40 [7];

  iVar13 = *(int *)(param_1 + 0x1c);
  puVar11 = &local_44;
  iVar12 = iVar13 + 0x54;
  local_44 = *(uint *)(param_5 + param_4 * 4);
  local_40[0] = local_44 + *(int *)(param_6 + param_4 * 4);
  puVar4 = (uint *)FUN_0002b7e8(iVar12,puVar11);
  uVar1 = *(ushort *)(param_7 + param_4 * 2);
  uVar14 = (uint)uVar1;
  if ((puVar4 != (uint *)0x0) && (uVar5 = puVar4[2], uVar5 == param_2[2])) {
    uVar8 = *puVar4;
    uVar9 = puVar4[3];
    if (uVar8 - *param_2 != uVar9 - param_2[3]) goto LAB_0002855c;
    param_1 = param_1 + param_4 * 0x10;
    bVar2 = (uVar14 & 0xe) == 2;
    *(bool *)(param_1 + 0x25) = (uVar14 & 0xff) - 0x12 < 2;
    *(bool *)(param_1 + 0x24) = bVar2;
    *(uint *)(param_1 + 0x28) = local_44 - uVar8;
    iVar12 = local_40[0] - local_44;
    *(uint **)(param_1 + 0x20) = puVar4;
    *(int *)(param_1 + 0x2c) = iVar12;
    if (((local_44 < uVar8 || local_44 < uVar8 && bVar2) || (uVar14 & 0xff) >> 7 != 0) ||
       (puVar4[1] < local_40[0])) {
      FUN_00027e10(iVar13,puVar4,puVar11,local_40);
      goto LAB_000287dc;
    }
    if ((uVar14 & 0xfd) != 0x11) goto LAB_00028620;
    iVar10 = *(int *)(uVar5 + 8);
    iVar6 = uVar9 + local_44;
LAB_0002874a:
    FUN_00027c84(iVar13,(iVar6 + iVar10) - uVar8,local_44,iVar12,param_8);
LAB_00028620:
    if (puVar4[4] != 0xffffffff) {
      puVar4[4] = puVar4[4] + 1;
    }
    return;
  }
LAB_0002855c:
  if (*(int *)(param_6 + param_4 * 4) != 0) goto LAB_00028772;
  if (*(uint *)(param_5 + (param_3 + 0x3fffffff) * 4) < local_44) {
    local_44 = local_44 - 1;
    puVar4 = (uint *)FUN_0002b7e8(iVar12,puVar11);
    local_44 = local_44 + 1;
    if ((puVar4 != (uint *)0x0) && (uVar5 = puVar4[2], uVar5 == param_2[2])) {
      uVar8 = *puVar4;
      uVar9 = puVar4[3];
      if (uVar8 - *param_2 == uVar9 - param_2[3]) {
        param_1 = param_1 + param_4 * 0x10;
        bVar2 = (uVar14 & 0xe) == 2;
        *(bool *)(param_1 + 0x25) = (uVar14 & 0xff) - 0x12 < 2;
        *(bool *)(param_1 + 0x24) = bVar2;
        *(uint *)(param_1 + 0x28) = local_44 - uVar8;
        iVar12 = local_40[0] - local_44;
        *(uint **)(param_1 + 0x20) = puVar4;
        *(int *)(param_1 + 0x2c) = iVar12;
        if (((local_44 < uVar8 || local_44 < uVar8 && bVar2) || (uVar14 & 0xff) >> 7 != 0) ||
           (puVar4[1] < local_40[0])) {
LAB_000287dc:
          piVar7 = (int *)(iVar13 + 0x58);
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar7);
            iVar12 = *piVar7;
            bVar2 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar2);
          *piVar7 = 0;
          if (iVar12 < 0) {
            FUN_00025a80();
          }
                    /* WARNING: Subroutine does not return */
          FUN_00019fd8("Trying to map into device [%p..%p) object when [%p..%p) is already mapped",
                       local_44,local_40[0],*puVar4,puVar4[1]);
        }
        if ((uVar14 & 0xfd) != 0x11) goto LAB_00028620;
        iVar10 = *(int *)(uVar5 + 8);
        iVar6 = local_44 + uVar9;
        goto LAB_0002874a;
      }
    }
  }
  local_40[0] = local_40[0] + 1;
  puVar4 = (uint *)FUN_0002b7e8(iVar12,puVar11);
  local_40[0] = local_40[0] - 1;
  if ((puVar4 != (uint *)0x0) && (uVar5 = puVar4[2], uVar5 == param_2[2])) {
    uVar8 = *puVar4;
    uVar9 = puVar4[3];
    if (uVar8 - *param_2 == uVar9 - param_2[3]) {
      param_1 = param_1 + param_4 * 0x10;
      bVar3 = (byte)uVar1;
      *(uint **)(param_1 + 0x20) = puVar4;
      *(bool *)(param_1 + 0x25) = bVar3 - 0x12 < 2;
      if (uVar8 <= local_44) {
        puVar11 = (uint *)0x0;
      }
      *(bool *)(param_1 + 0x24) = (uVar14 & 0xe) == 2;
      if (local_44 < uVar8) {
        puVar11 = (uint *)0x1;
      }
      *(uint *)(param_1 + 0x28) = local_44 - uVar8;
      *(uint *)(param_1 + 0x2c) = local_40[0] - local_44;
      if ((puVar11 != (uint *)0x0 || (char)bVar3 < '\0') || (puVar4[1] < local_40[0])) {
        piVar7 = (int *)(iVar13 + 0x58);
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar7);
          iVar12 = *piVar7;
          bVar2 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar2);
        *piVar7 = 0;
        if (iVar12 < 0) {
          FUN_00025a80();
        }
                    /* WARNING: Subroutine does not return */
        FUN_00019fd8("Trying to map into device [%p..%p) object when [%p..%p) is already mapped",
                     local_44,local_40[0],*puVar4,puVar4[1]);
      }
      if ((bVar3 & 0xfd) == 0x11) {
        FUN_00027c84(iVar13,(uVar9 + local_44 + *(int *)(uVar5 + 8)) - uVar8,local_44,
                     local_40[0] - local_44,param_8);
      }
      goto LAB_00028620;
    }
  }
LAB_00028772:
  piVar7 = (int *)(iVar13 + 0x58);
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar7);
    iVar12 = *piVar7;
    bVar2 = (bool)hasExclusiveAccess(piVar7);
  } while (!bVar2);
  *piVar7 = 0;
  if (iVar12 < 0) {
    FUN_00025a80();
  }
                    /* WARNING: Subroutine does not return */
  FUN_00019fd8("Trying to map into device [%p..%p) structure element when other mapped elements from the same structure weren\'t mapped together with it"
               ,local_44,local_40[0]);
}
