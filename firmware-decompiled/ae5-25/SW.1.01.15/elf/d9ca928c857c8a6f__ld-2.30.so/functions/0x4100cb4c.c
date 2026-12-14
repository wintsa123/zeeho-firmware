// 功能：实现 _dl_mcount：处理相关业务逻辑；调用 block、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，操作全局量 DAT_410298dc、DAT_410298e0，根据条件分支处理，包含循环遍历。
// 名称：_dl_mcount
// 地址：0x4100cb4c
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x4100cc3e) */
/* WARNING: Removing unreachable block (ram,0x4100cd2a) */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void _dl_mcount(int param_1,int param_2)

{
  undefined2 uVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  undefined4 *puVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  bool bVar13;
  ushort *local_74;
  uint local_4c;
  uint local_2c;

  if (DAT_410298dc == 0) {
    return;
  }
  uVar11 = param_2 - DAT_410298e0;
  uVar3 = param_1 - DAT_410298e0;
  if (DAT_410298e4 <= uVar3) {
    uVar3 = 0;
  }
  if (DAT_410298e4 <= uVar11) {
    return;
  }
  uVar4 = uVar11 >> (DAT_410298e8 & 0xff);
  local_74 = (ushort *)(DAT_410298f8 + uVar4 * 2);
  uVar4 = (uint)*(ushort *)(DAT_410298f8 + uVar4 * 2);
  if (uVar4 == 0) goto LAB_4100cbc6;
  puVar9 = (undefined4 *)(DAT_410298fc + uVar4 * 8);
  while (puVar5 = (uint *)*puVar9, uVar3 != *puVar5) {
    uVar4 = (uint)*(ushort *)(puVar9 + 1);
    if (uVar4 != 0) {
      do {
        iVar6 = uVar4 * 8;
        puVar9 = (undefined4 *)(DAT_410298fc + iVar6);
        uVar4 = (uint)*(ushort *)(puVar9 + 1);
        if (uVar4 == 0) {
          puVar5 = (uint *)*puVar9;
          break;
        }
        puVar5 = *(uint **)(DAT_410298fc + iVar6);
      } while (*puVar5 != uVar3);
    }
    if (uVar3 == *puVar5) break;
    local_74 = (ushort *)(puVar9 + 1);
LAB_4100cbc6:
    if (DAT_41029904 != *DAT_410298f0) {
LAB_4100cbf6:
      uVar4 = DAT_41029904;
      iVar6 = DAT_410298f8;
      if (DAT_41029904 < DAT_410298ec) {
        uVar7 = *(uint *)(DAT_41029904 * 0xc + DAT_410298f4 + 4) >> 2;
        do {
          ExclusiveAccess(0x41029900);
          bVar13 = (bool)hasExclusiveAccess(0x41029900);
        } while (!bVar13);
        DataMemoryBarrier(0x1b);
        iVar10 = DAT_41029900 + 1;
        uVar1 = *(undefined2 *)(DAT_410298f8 + uVar7 * 2);
        iVar12 = DAT_410298fc + iVar10 * 8;
        DAT_41029900 = DAT_41029900 + 1;
        *(uint *)(DAT_410298fc + iVar10 * 8) = DAT_41029904 * 0xc + DAT_410298f4;
        *(undefined2 *)(iVar12 + 4) = uVar1;
        *(short *)(iVar6 + uVar7 * 2) = (short)iVar10;
        do {
          uVar7 = DAT_41029904;
          do {
            ExclusiveAccess(0x41029904);
            if (DAT_41029904 != uVar4) goto LAB_4100cc8a;
            bVar13 = (bool)hasExclusiveAccess(0x41029904);
          } while (!bVar13);
          DataMemoryBarrier(0x1b);
          DAT_41029904 = uVar4 + 1;
LAB_4100cc8a:
          if (uVar7 == uVar4) goto code_r0x4100cc90;
          uVar4 = DAT_41029904;
        } while( true );
      }
    }
LAB_4100cca0:
    puVar5 = DAT_410298f0;
    if (*local_74 == 0) goto LAB_4100ccb2;
    puVar9 = (undefined4 *)(DAT_410298fc + (uint)*local_74 * 8);
  }
LAB_4100cd90:
  puVar8 = puVar5 + 2;
  do {
    uVar3 = puVar5[2];
    do {
      ExclusiveAccess(puVar8);
      uVar11 = *puVar8;
      bVar13 = uVar11 == uVar3;
      if (!bVar13) goto LAB_4100cdc2;
      bVar13 = (bool)hasExclusiveAccess(puVar8);
    } while (!bVar13);
    *puVar8 = uVar3 + 1;
    DataMemoryBarrier(0x1b);
    bVar13 = true;
LAB_4100cdc2:
    local_2c = uVar3;
    if (!bVar13) {
      local_2c = uVar11;
    }
    if (local_2c == uVar3) {
      return;
    }
  } while( true );
code_r0x4100cc90:
  if (DAT_41029904 == *DAT_410298f0) goto LAB_4100cca0;
  goto LAB_4100cbf6;
LAB_4100ccb2:
  do {
    uVar4 = *puVar5;
    do {
      ExclusiveAccess(puVar5);
      uVar7 = *puVar5;
      bVar13 = uVar7 == uVar4;
      if (!bVar13) goto LAB_4100ccda;
      bVar13 = (bool)hasExclusiveAccess(puVar5);
    } while (!bVar13);
    *puVar5 = uVar4 + 1;
    DataMemoryBarrier(0x1b);
    bVar13 = true;
LAB_4100ccda:
    local_4c = uVar4;
    if (!bVar13) {
      local_4c = uVar7;
    }
  } while (local_4c != uVar4);
  if (DAT_410298ec <= uVar4) {
    return;
  }
  do {
    ExclusiveAccess(0x41029900);
    bVar13 = (bool)hasExclusiveAccess(0x41029900);
  } while (!bVar13);
  DataMemoryBarrier(0x1b);
  sVar2 = (short)DAT_41029900;
  DAT_41029900 = DAT_41029900 + 1;
  *local_74 = sVar2 + 1;
  iVar10 = DAT_410298fc;
  iVar6 = DAT_410298f4;
  uVar7 = (uint)*local_74;
  iVar12 = DAT_410298f4 + uVar4 * 0xc;
  *(int *)(DAT_410298fc + uVar7 * 8) = iVar12;
  *(uint *)(iVar6 + uVar4 * 0xc) = uVar3;
  *(uint *)(iVar12 + 4) = uVar11;
  *(undefined4 *)(iVar12 + 8) = 0;
  *(undefined2 *)(iVar10 + uVar7 * 8 + 4) = 0;
  DAT_41029904 = DAT_41029904 + 1;
  do {
    ExclusiveAccess(0x41029904);
    bVar13 = (bool)hasExclusiveAccess(0x41029904);
  } while (!bVar13);
  DataMemoryBarrier(0x1b);
  puVar5 = *(uint **)(iVar10 + uVar7 * 8);
  goto LAB_4100cd90;
}
