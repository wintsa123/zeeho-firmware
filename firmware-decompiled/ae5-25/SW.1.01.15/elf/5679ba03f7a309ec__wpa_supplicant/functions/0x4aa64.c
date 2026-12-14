// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000204c8、memset、FUN_00048c60、FUN_000c47ec、FUN_000ce238，使用字符串 "P2P: Driver did not support fetching of all s…"，并访问全局量 DAT_00149fcc，根据条件分支处理。
// 名称：FUN_0004aa64
// 地址：0x4aa64
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0004aa64(int *param_1,undefined1 *param_2,void *param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  void *pvVar8;
  undefined1 *puVar9;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  int local_44;

  if (param_1[0x352] == 0) {
    FUN_000204c8(2,
                 "P2P: Driver did not support fetching of all supported channels; assume dualband support"
                );
    *(byte *)(*param_1 + 0xb4) = *(byte *)(*param_1 + 0xb4) | 4;
    memset(param_3,0,0x400);
    FUN_000204c8(2,"P2P: Enable operating classes for 2.4 GHz band");
    *(undefined4 *)(param_2 + 0x40) = 0;
    iVar12 = 1;
    *param_2 = 0x51;
    do {
      iVar3 = FUN_00048c60(*param_1,iVar12 * 5 + 0x967);
      if (iVar3 == 0) {
        iVar3 = *(int *)(param_2 + 0x40);
        param_2[iVar3 + 1] = (char)iVar12;
        *(int *)(param_2 + 0x40) = iVar3 + 1;
      }
      iVar12 = iVar12 + 1;
    } while (iVar12 != 0xc);
    uVar11 = (uint)(*(int *)(param_2 + 0x40) != 0);
    FUN_000204c8(2,"P2P: Enable operating classes for lower 5 GHz band");
    iVar3 = uVar11 * 0x44;
    param_2[iVar3] = 0x73;
    iVar12 = *param_1;
    *(undefined4 *)(param_2 + iVar3 + 0x40) = 0;
    iVar12 = FUN_00048c60(iVar12,0x143c);
    if (iVar12 == 0) {
      iVar12 = *(int *)(param_2 + iVar3 + 0x40);
      param_2[iVar12 + iVar3 + 1] = 0x24;
      *(int *)(param_2 + iVar3 + 0x40) = iVar12 + 1;
    }
    iVar12 = FUN_00048c60(*param_1,0x1450);
    if (iVar12 == 0) {
      iVar12 = *(int *)(param_2 + uVar11 * 0x44 + 0x40);
      param_2[iVar12 + uVar11 * 0x44 + 1] = 0x28;
      *(int *)(param_2 + uVar11 * 0x44 + 0x40) = iVar12 + 1;
    }
    iVar12 = FUN_00048c60(*param_1,0x1464);
    if (iVar12 == 0) {
      iVar12 = *(int *)(param_2 + uVar11 * 0x44 + 0x40);
      param_2[iVar12 + uVar11 * 0x44 + 1] = 0x2c;
      *(int *)(param_2 + uVar11 * 0x44 + 0x40) = iVar12 + 1;
    }
    iVar12 = FUN_00048c60(*param_1,0x1478);
    if (iVar12 == 0) {
      iVar12 = *(int *)(param_2 + uVar11 * 0x44 + 0x40);
      param_2[iVar12 + uVar11 * 0x44 + 1] = 0x30;
      *(int *)(param_2 + uVar11 * 0x44 + 0x40) = iVar12 + 1;
    }
    if (*(int *)(param_2 + uVar11 * 0x44 + 0x40) != 0) {
      uVar11 = uVar11 + 1;
    }
    FUN_000204c8(2,"P2P: Enable operating classes for higher 5 GHz band");
    iVar3 = uVar11 * 0x44;
    param_2[iVar3] = 0x7c;
    iVar12 = *param_1;
    *(undefined4 *)(param_2 + iVar3 + 0x40) = 0;
    iVar12 = FUN_00048c60(iVar12,0x1671);
    if (iVar12 == 0) {
      iVar12 = *(int *)(param_2 + iVar3 + 0x40);
      param_2[iVar12 + iVar3 + 1] = 0x95;
      *(int *)(param_2 + iVar3 + 0x40) = iVar12 + 1;
    }
    iVar12 = FUN_00048c60(*param_1,0x1685);
    if (iVar12 == 0) {
      iVar12 = *(int *)(param_2 + uVar11 * 0x44 + 0x40);
      param_2[iVar12 + uVar11 * 0x44 + 1] = 0x99;
      *(int *)(param_2 + uVar11 * 0x44 + 0x40) = iVar12 + 1;
    }
    iVar12 = FUN_00048c60(*param_1,0x1694);
    if (iVar12 == 0) {
      iVar12 = *(int *)(param_2 + uVar11 * 0x44 + 0x40);
      param_2[iVar12 + uVar11 * 0x44 + 1] = 0x9d;
      *(int *)(param_2 + uVar11 * 0x44 + 0x40) = iVar12 + 1;
    }
    iVar12 = FUN_00048c60(*param_1,0x16ad);
    if (iVar12 == 0) {
      iVar12 = *(int *)(param_2 + uVar11 * 0x44 + 0x40);
      param_2[iVar12 + uVar11 * 0x44 + 1] = 0xa1;
      *(int *)(param_2 + uVar11 * 0x44 + 0x40) = iVar12 + 1;
    }
    if (*(int *)(param_2 + uVar11 * 0x44 + 0x40) != 0) {
      uVar11 = uVar11 + 1;
    }
    *(uint *)(param_2 + 0x3fc) = uVar11;
  }
  else {
    iVar12 = 0;
    local_44 = 0;
    for (puVar6 = &DAT_00149fcc; bVar1 = *(byte *)(puVar6 + 1), bVar1 != 0; puVar6 = puVar6 + 4) {
      if ((puVar6[3] != 1) && ((iVar3 = FUN_000c47ec(bVar1), iVar3 == 0 || (param_4 == 0)))) {
        iVar7 = param_1[0x352];
        iVar3 = param_1[0x353];
        uVar10 = *puVar6;
        uVar4 = FUN_000c47ec(bVar1);
        piVar5 = (int *)FUN_000ce238(iVar7,(short)iVar3,uVar10,uVar4);
        if (piVar5 != (int *)0x0) {
          pvVar8 = (void *)0x0;
          uVar11 = (uint)*(byte *)((int)puVar6 + 5);
          puVar9 = (undefined1 *)0x0;
          if (*piVar5 == 1) {
            *(byte *)(*param_1 + 0xb4) = *(byte *)(*param_1 + 0xb4) | 4;
          }
          for (; uVar11 <= *(byte *)((int)puVar6 + 6); uVar11 = uVar11 + bVar2) {
            bVar2 = *(byte *)((int)puVar6 + 7);
            if ((((bVar1 ^ 0x80) < 3) && (uVar11 < 0x95)) && (0x95 < bVar2 + uVar11)) {
              uVar11 = 0x95;
            }
            iVar3 = FUN_0004a758(param_1,piVar5,bVar1,uVar11 & 0xff,*(undefined1 *)(puVar6 + 2));
            if (iVar3 == 3) {
              if (puVar9 == (undefined1 *)0x0) {
                if (local_44 == 0xf) goto LAB_0004ad2a;
                FUN_000204c8(2,"P2P: Add operating class %u",bVar1);
                puVar9 = param_2 + local_44 * 0x44;
                param_2[local_44 * 0x44] = bVar1;
                local_44 = local_44 + 1;
              }
              iVar3 = *(int *)(puVar9 + 0x40);
              if (iVar3 != 0x3c) {
                puVar9[iVar3 + 1] = (char)uVar11;
                *(int *)(puVar9 + 0x40) = iVar3 + 1;
              }
            }
            else if ((iVar3 == 1) && (*(int *)(param_1[0x33] + 0x100) != 0)) {
              if (pvVar8 == (void *)0x0) {
                if (iVar12 == 0xf) goto LAB_0004ad2a;
                FUN_000204c8(2,"P2P: Add operating class %u (client only)",bVar1);
                iVar3 = iVar12 * 0x44;
                iVar12 = iVar12 + 1;
                pvVar8 = (void *)((int)param_3 + iVar3);
                *(byte *)((int)param_3 + iVar3) = bVar1;
              }
              iVar3 = *(int *)((int)pvVar8 + 0x40);
              if (iVar3 != 0x3c) {
                *(char *)((int)pvVar8 + iVar3 + 1) = (char)uVar11;
                *(int *)((int)pvVar8 + 0x40) = iVar3 + 1;
              }
            }
LAB_0004ad2a:
          }
          if (puVar9 != (undefined1 *)0x0) {
            FUN_00020888(2,"P2P: Channels",puVar9 + 1,*(undefined4 *)(puVar9 + 0x40));
          }
          if (pvVar8 != (void *)0x0) {
            FUN_00020888(2,"P2P: Channels (client only)",(int)pvVar8 + 1,
                         *(undefined4 *)((int)pvVar8 + 0x40));
          }
        }
      }
    }
    *(int *)(param_2 + 0x3fc) = local_44;
    *(int *)((int)param_3 + 0x3fc) = iVar12;
  }
  return 0;
}
