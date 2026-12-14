// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41d9003c、malloc、FUN_41d8aa28、FUN_41d900c4、free，使用字符串 "INTERNAL"，并访问全局量 DAT_41e62384，根据条件分支处理。
// 名称：FUN_41d902f0
// 地址：0x41d902f0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41d902f0(undefined4 param_1,undefined4 param_2,undefined4 *param_3,uint *param_4,int param_5
                )

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  int iVar6;
  void *pvVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  ushort *puVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  ushort *puVar16;
  uint local_30;
  uint local_2c [2];

  iVar6 = DAT_41e62384;
  if (DAT_41e62384 == 0) {
    return 2;
  }
  uVar1 = *(ushort *)(DAT_41e62384 + 4);
  uVar2 = *(ushort *)(DAT_41e62384 + 10);
  iVar3 = FUN_41d9003c(param_2,&local_30);
  if (iVar3 != 0) {
    return 1;
  }
  iVar3 = local_30 * 0xc;
  if (DAT_41e62388 < (uint)*(ushort *)(iVar6 + 10) + iVar3 + 0xc) {
    return 1;
  }
  iVar4 = FUN_41d9003c(param_1,local_2c);
  if (iVar4 != 0) {
    return 1;
  }
  iVar4 = local_2c[0] * 0xc;
  if (DAT_41e62388 < (uint)*(ushort *)(iVar6 + 10) + iVar4 + 0xc) {
    return 1;
  }
  iVar14 = (uint)uVar2 + iVar6;
  iVar9 = iVar4 + iVar14;
  if ((param_5 << 0x1f < 0) && (local_2c[0] == local_30)) {
    return -1;
  }
  iVar13 = (uint)uVar1 + iVar6;
  iVar10 = iVar14 + iVar3;
  if (local_2c[0] == 0 || local_30 == 0) {
LAB_41d9038e:
    if (local_30 == 0) {
      if (local_2c[0] == 0) {
        return 1;
      }
      if (*(short *)(iVar9 + 8) == 0) {
        return 1;
      }
      pvVar5 = malloc(0x78);
      if (pvVar5 == (void *)0x0) {
        return 3;
      }
      *param_3 = pvVar5;
      *param_4 = 0;
      uVar15 = 0;
      pvVar7 = pvVar5;
      goto LAB_41d903b8;
    }
    if (*(short *)(iVar10 + 4) == 0) {
      return 1;
    }
    if (local_2c[0] != 0) goto LAB_41d90404;
  }
  else {
    if (*(ushort *)(iVar10 + 10) != 0) {
      iVar6 = (uint)*(ushort *)(iVar10 + 10) + (*(ushort *)(iVar6 + 0xc) - 1);
      puVar16 = (ushort *)(DAT_41e62384 + iVar6);
      uVar1 = *(ushort *)(DAT_41e62384 + iVar6);
      while (uVar15 = (uint)uVar1, uVar15 != 0) {
        if (local_2c[0] == puVar16[(uVar15 - 1) * 3 + 1]) {
          *param_4 = uVar15;
          pvVar5 = malloc(uVar15 * 0x3c);
          *param_3 = pvVar5;
          if (pvVar5 == (void *)0x0) {
            return 3;
          }
          iVar6 = (uint)*(ushort *)(iVar14 + iVar3) + iVar13;
          iVar11 = 0;
          puVar12 = puVar16;
          pvVar7 = pvVar5;
          goto LAB_41d9053c;
        }
        puVar12 = puVar16 + uVar15 * 3 + 1;
        puVar16 = puVar16 + uVar15 * 3 + 1;
        uVar1 = *puVar12;
      }
    }
    if (*(short *)(iVar10 + 4) == 0) {
      return 1;
    }
LAB_41d90404:
    if (*(short *)(iVar9 + 8) == 0) {
      return 1;
    }
  }
  pvVar7 = malloc(0x78);
  if (pvVar7 == (void *)0x0) {
    return 3;
  }
  uVar2 = *(ushort *)(iVar14 + iVar3);
  uVar1 = *(ushort *)(iVar10 + 6);
  *param_3 = pvVar7;
  *(uint *)((int)pvVar7 + 0xc) = (uint)uVar2 + iVar13;
  *(char **)((int)pvVar7 + 0x10) = "INTERNAL";
  *param_4 = 0;
  *(undefined4 *)((int)pvVar7 + 0x38) = 0;
  *(undefined4 *)((int)pvVar7 + 8) = 1;
  if (*(char *)(iVar13 + (uint)uVar1) == '\0') {
    FUN_41d8aa28((uint)*(ushort *)(iVar10 + 8) + iVar13,pvVar7);
  }
  else {
    iVar6 = FUN_41d900c4(iVar13 + (uint)uVar1,(uint)*(ushort *)(iVar10 + 8) + iVar13,pvVar7);
    if (iVar6 != 0) {
      free(pvVar7);
      return iVar6;
    }
  }
  uVar15 = *param_4 + 1;
  *param_4 = uVar15;
  if (local_2c[0] == 0) {
    return 0;
  }
  pvVar5 = (void *)(uVar15 * 0x3c + (int)pvVar7);
LAB_41d903b8:
  uVar1 = *(ushort *)(iVar9 + 2);
  uVar2 = *(ushort *)(iVar14 + iVar4);
  *(undefined4 *)((int)pvVar5 + 8) = 1;
  *(char **)((int)pvVar5 + 0xc) = "INTERNAL";
  *(uint *)((int)pvVar5 + 0x10) = (uint)uVar2 + iVar13;
  *(undefined4 *)((int)pvVar5 + 0x38) = 0;
  if (*(char *)(iVar13 + (uint)uVar1) == '\0') {
    FUN_41d8aa28((uint)*(ushort *)(iVar9 + 4) + iVar13,pvVar5);
  }
  else {
    iVar6 = FUN_41d900c4(iVar13 + (uint)uVar1,(uint)*(ushort *)(iVar9 + 4) + iVar13);
    if (iVar6 != 0) {
      if (uVar15 != 0) {
        FUN_41d89724(pvVar7);
      }
      free(pvVar7);
      return iVar6;
    }
  }
  *param_4 = *param_4 + 1;
  return 0;
LAB_41d9053c:
  uVar1 = puVar12[1];
  uVar2 = puVar12[2];
  *(int *)((int)pvVar7 + 0xc) = iVar6;
  iVar11 = iVar11 + 1;
  uVar1 = *(ushort *)(iVar14 + (uint)uVar1 * 0xc);
  *(undefined4 *)((int)pvVar7 + 8) = 1;
  iVar6 = (uint)uVar1 + iVar13;
  *(undefined4 *)((int)pvVar7 + 0x38) = 0;
  *(int *)((int)pvVar7 + 0x10) = iVar6;
  if (*(char *)(iVar13 + (uint)uVar2) == '\0') {
    FUN_41d8aa28((uint)puVar12[3] + iVar13,pvVar7);
  }
  else {
    iVar8 = FUN_41d900c4(iVar13 + (uint)uVar2,(uint)puVar12[3] + iVar13,pvVar7);
    if (iVar8 != 0) {
      free(pvVar5);
      goto LAB_41d9038e;
    }
  }
  puVar12 = puVar12 + 3;
  pvVar7 = (void *)((int)pvVar7 + 0x3c);
  if ((int)(uint)*puVar16 <= iVar11) {
    return 0;
  }
  goto LAB_41d9053c;
}
