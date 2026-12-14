// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a9344、FUN_000790e0、FUN_00082be0、FUN_00080ffc、FUN_00077b0c，操作全局量 LAB_00082f8e、LAB_00083236，根据条件分支处理，包含循环遍历。
// 名称：FUN_00082ef8
// 地址：0x82ef8
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_00082ef8(int param_1,int param_2,undefined2 *param_3,int param_4,undefined4 param_5,
                undefined4 param_6,char param_7,int param_8,int param_9,undefined4 *param_10,
                int param_11)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  int extraout_r1;
  undefined4 uVar4;
  int iVar5;
  byte bVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  bool bVar16;
  int local_45c;
  int local_44c;
  undefined1 auStack_43c [1048];

  piVar11 = *(int **)(param_1 + param_8 * 4);
  iVar7 = *(int *)(param_1 + 0xe64);
  uVar3 = (uint)*(byte *)((int)piVar11 + 0x62);
  iVar5 = (int)piVar11 + uVar3;
  iVar12 = param_8 * 0x1c8 + 0x20;
  bVar16 = piVar11[0x16] == 1;
  uVar8 = (uint)*(ushort *)(param_1 + 0xe7c);
  piVar10 = (int *)((short)(ushort)*(byte *)(iVar5 + 99) * 0xe4 + iVar12 + param_1);
  if (bVar16) {
    iVar13 = *piVar11;
    iVar15 = piVar11[0x17];
    local_45c = iVar13 + uVar3 * 0x404;
    local_44c = piVar11[1] + uVar3 * 0x404;
  }
  else {
    iVar13 = *piVar11;
    iVar15 = piVar11[0x17];
    local_44c = 0;
    local_45c = uVar3 * 0x404 + iVar13;
  }
  if (*(int *)(param_1 + 0xe88) << 0x11 < 0) {
    if ((uint)*(byte *)(param_1 + 0xe84) < (uint)*(byte *)(param_1 + 0xe86)) {
      iVar5 = param_8 * 0x1c8 + param_1;
      *(undefined4 *)(iVar5 + 0x20) = 1;
      *(undefined4 *)(iVar5 + 0x104) = 1;
      iVar5 = (int)piVar11 + (uint)*(byte *)((int)piVar11 + 0x62);
      goto LAB_00082f8e;
    }
    FUN_000a9344(uVar3 + 1,*(byte *)(param_1 + 0xe84) + 1);
    iVar5 = (int)piVar11 + extraout_r1;
    *(char *)((int)piVar11 + 0x62) = (char)extraout_r1;
    local_45c = iVar13 + extraout_r1 * 0x404;
    piVar10 = (int *)((short)(ushort)*(byte *)(iVar5 + 99) * 0xe4 + iVar12 + param_1);
    if (!bVar16) goto LAB_00082f8e;
    iVar12 = *piVar10;
    local_44c = piVar11[1] + extraout_r1 * 0x404;
    *(undefined1 *)((int)piVar10 + 5) = *(undefined1 *)(iVar5 + 0x60);
    if (iVar12 == 0) goto LAB_00083236;
LAB_00082f9c:
    bVar6 = *(byte *)(piVar10 + 1);
    if ((int)((uint)bVar6 << 0x1f) < 0) goto LAB_0008317a;
LAB_00082fa4:
    if (iVar12 == 3) goto LAB_0008328a;
LAB_00082faa:
    if (iVar12 == 2) {
      cVar1 = *(char *)((int)piVar10 + 5);
joined_r0x00083286:
      if (cVar1 == '\0') goto LAB_0008328a;
    }
  }
  else {
LAB_00082f8e:
    iVar12 = *piVar10;
    *(undefined1 *)((int)piVar10 + 5) = *(undefined1 *)(iVar5 + 0x60);
    if (iVar12 != 0) goto LAB_00082f9c;
LAB_00083236:
    iVar5 = FUN_000790e0(piVar10,*(undefined4 *)(param_1 + 0xe74),*(undefined4 *)(param_1 + 0xe78),
                         *(undefined4 *)(param_1 + 0xe80),uVar8,*(undefined4 *)(param_1 + 0xe88),1);
    if (iVar5 != 0) {
      return iVar5;
    }
    uVar4 = *(undefined4 *)(param_1 + 0xe88);
    *piVar10 = 1;
    iVar5 = FUN_00082be0(piVar10,uVar4);
    if (iVar5 != 0) {
      *piVar10 = 0;
      return iVar5;
    }
    iVar12 = *piVar10;
    if (iVar12 == 1) {
      *(undefined1 *)(piVar10 + 0xb) = *(undefined1 *)((int)piVar10 + 7);
      *(undefined1 *)((int)piVar10 + 0x2d) = *(undefined1 *)((int)piVar10 + 7);
    }
    bVar6 = *(byte *)(piVar10 + 1) | 1;
    *(byte *)(piVar10 + 1) = bVar6;
LAB_0008317a:
    if (iVar12 == 3) {
      if (0 < iVar15) {
        bVar2 = true;
        goto LAB_0008319a;
      }
      *(byte *)(piVar10 + 1) = bVar6 & 0xfe;
    }
    else {
      cVar1 = *(char *)((int)piVar10 + 5);
      bVar2 = cVar1 == '\0' && iVar12 == 2;
      if (iVar15 < 1) {
        if (cVar1 != '\0' || iVar12 != 2) goto LAB_00082faa;
        *(byte *)(piVar10 + 1) = bVar6 & 0xfe;
        goto joined_r0x00083286;
      }
LAB_0008319a:
      piVar14 = piVar11 + -1;
      iVar5 = 0;
      do {
        piVar14 = piVar14 + 1;
        iVar12 = *piVar14;
        iVar5 = iVar5 + 1;
        iVar12 = FUN_00080ffc(iVar12 + 0x8c0,piVar10,iVar12 + 0x808,*(undefined1 *)(param_1 + 0xe7e)
                              ,*(undefined4 *)(param_1 + 0xe88),iVar12);
        if (iVar12 != 0) {
          *piVar10 = 1;
        }
      } while (iVar5 < iVar15);
      iVar12 = *piVar10;
      if (!bVar2) goto LAB_00082fa4;
      *(byte *)(piVar10 + 1) = *(byte *)(piVar10 + 1) & 0xfe;
      if (iVar12 != 3) goto LAB_00082faa;
    }
LAB_0008328a:
    iVar5 = 0;
    iVar12 = 0;
    if (bVar16) {
      iVar5 = piVar11[1] + 0x808;
      iVar12 = local_44c;
    }
    FUN_00077b0c(piVar10,local_45c,*piVar11 + 0x808,iVar12,iVar5);
    *piVar10 = 3;
  }
  iVar5 = (uint)*(ushort *)(*(int *)(param_1 + 0xe60) + 0x2a) *
          (int)(short)(ushort)*(byte *)((int)piVar10 + 6) *
          (int)(short)(ushort)*(byte *)(piVar10 + 2);
  if (param_11 == 0) {
    if (param_4 < param_9 * iVar5) {
      return 8;
    }
    *(uint *)(param_1 + 0xe88) = *(uint *)(param_1 + 0xe88) & 0xffffffbf;
    iVar5 = FUN_000a8cdc(param_5,param_7,param_6);
    iVar12 = uVar8 * iVar5;
    if (!bVar16) {
      iVar15 = 0x1fe;
      iVar13 = 0;
      goto LAB_00083012;
    }
  }
  else {
    if (param_9 < 2) {
      param_9 = 2;
    }
    if (param_4 < param_9 * iVar5) {
      return 8;
    }
    *(uint *)(param_1 + 0xe88) = *(uint *)(param_1 + 0xe88) & 0xffffffbf;
    if ((iVar7 != 0) && (*piVar10 == 3)) {
      *(undefined1 *)(iVar7 + 0xf) = *(undefined1 *)((int)piVar11 + 0x62);
      iVar5 = FUN_0007e104(iVar7,*(undefined1 *)((int)piVar10 + 5),auStack_43c);
      uVar3 = *(uint *)(param_1 + 0xe88);
      if (iVar5 != 0) {
        uVar3 = uVar3 | 0x40;
      }
      *(uint *)(param_1 + 0xe88) = uVar3;
    }
    iVar5 = FUN_000a8cdc(param_5,param_7,param_6);
    iVar12 = uVar8 * iVar5;
  }
  iVar15 = FUN_000a8cdc(param_5,param_7 + '\x01',param_6);
  iVar13 = uVar8 * iVar15;
  iVar15 = (int)(short)iVar15 << 1;
LAB_00083012:
  iVar9 = 0;
  if ((*(uint *)(param_1 + 0xe88) & 0x40) != 0) {
    iVar9 = piVar11[1] + 0x8c0;
  }
  FUN_000801d8(*piVar11 + 0x8c0,param_2 + iVar12 * 2,param_3 + (short)iVar5,iVar9,
               iVar15 + (int)param_3,param_9,piVar10,local_45c,*piVar11 + 0x808,*piVar10 == 3,iVar7,
               *(uint *)(param_1 + 0xe88),uVar8);
  if (bVar16) {
    FUN_000801d8(piVar11[1] + 0x8c0,param_2 + iVar13 * 2,iVar15 + (int)param_3,0,0,param_9,piVar10,
                 local_44c,piVar11[1] + 0x808,*piVar10 == 3,0,*(undefined4 *)(param_1 + 0xe88),uVar8
                );
  }
  if (iVar7 != 0) {
    *(char *)(iVar7 + 0xc) = (char)((*(uint *)(param_1 + 0xe88) & 0x7f) >> 6);
  }
  if ((param_11 == 0) || ((*(uint *)(param_1 + 0xe88) & 0x400000) != 0)) {
    return 0;
  }
  if (-1 < (int)(*(uint *)(param_1 + 0xe88) << 0x19)) {
    iVar5 = FUN_000a90b0(*(int *)(*(int *)(param_1 + 0xe60) + 0x440) * uVar8,
                         *(undefined4 *)(*(int *)(param_1 + 0xe60) + 0x54));
    iVar5 = iVar5 >> 1;
    if (iVar5 != 0) {
      do {
        iVar5 = iVar5 + -1;
        param_3[3] = param_3[2];
        param_3[1] = *param_3;
        param_3 = param_3 + 4;
      } while (iVar5 != 0);
    }
  }
  *param_10 = 2;
  return 0;
}
