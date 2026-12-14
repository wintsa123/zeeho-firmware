// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00061838、FUN_000a8b30、memcpy、FUN_000a90b0、FUN_00061768，操作全局量 LAB_00063de0、LAB_00063dd8，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_00063cf4
// 地址：0x63cf4
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_00063cf4(int param_1,int *param_2)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  char cVar3;
  int iVar4;
  void *pvVar5;
  void *__src;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  int iVar12;
  undefined1 *puVar13;
  char cVar14;
  uint local_c0;
  int local_9c [30];

  *(undefined1 *)(param_1 + 0x184) = 0;
  if (param_2[*(byte *)((int)param_2 + 2)] != *(int *)(param_1 + 0xac) + -1) {
    *(undefined1 *)(param_1 + 0x184) = 1;
  }
  *(undefined4 *)(param_1 + 0xe0) = 0;
  if (*(int *)(param_1 + 0x6c) != 0) goto LAB_00063de0;
  iVar9 = *(int *)(param_1 + 0x60);
  if (iVar9 < 1) goto LAB_00063dd8;
  uVar11 = 0;
  iVar12 = 0;
  while( true ) {
    cVar14 = (char)iVar12;
    iVar4 = iVar12 * 0x28;
    iVar6 = *(int *)(param_1 + 0x16c) + iVar12;
    iVar12 = iVar12 + 1;
    if (9 < *(byte *)((int)param_2 + 2)) {
      return -0x3d4;
    }
    iVar4 = FUN_00061838(iVar4 + param_2[0x2c7],*(undefined4 *)(param_1 + 0x1b8),
                         *(undefined4 *)(param_1 + 0x1a0),param_2 + 10,0,(int)cVar14,
                         *(undefined4 *)(param_1 + 400),0,*(undefined1 *)(iVar6 + 0xb6),
                         (int)*(char *)(iVar6 + 0xb0),*(byte *)((int)param_2 + 2),param_2 + 1,
                         *(undefined1 *)(param_1 + 0x184),uVar11,param_1 + 0x45c);
    if (iVar4 != 0) break;
    if (iVar9 == iVar12) {
      iVar12 = 0;
      goto LAB_00064042;
    }
    uVar11 = *(undefined4 *)(param_1 + 0x6c);
  }
  local_c0 = (uint)*(byte *)((int)param_2 + 2);
  goto LAB_00063de4;
  while (iVar9 != iVar12) {
LAB_00064042:
    cVar14 = (char)iVar12;
    iVar6 = *(int *)(param_1 + 0x16c) + iVar12;
    iVar4 = iVar12 * 0x28;
    iVar12 = iVar12 + 1;
    if (9 < *(byte *)((int)param_2 + 2)) {
      return -0x3d4;
    }
    iVar4 = FUN_00061838(iVar4 + param_2[0x2c8],*(undefined4 *)(param_1 + 0x1bc),
                         *(undefined4 *)(param_1 + 0x1a0),param_2 + 0x145,
                         *(undefined4 *)(param_1 + 0x1ac),(int)cVar14,
                         *(undefined4 *)(param_1 + 0x194),1,*(undefined1 *)(iVar6 + 0xb6),0,
                         *(byte *)((int)param_2 + 2),param_2 + 1,*(undefined1 *)(param_1 + 0x184),
                         *(undefined4 *)(param_1 + 0x6c),param_1 + 0x45c);
    if (iVar4 != 0) goto LAB_00063de0;
  }
LAB_00063dd8:
  if ((*(int *)(param_1 + 0x54) == 7) && (*(int *)(param_1 + 0x1d4) != 0)) {
    if ((param_2[0x2cb] == 0) && (*(char *)(*(int *)(param_1 + 0x16c) + 0xb5) != '\0')) {
      iVar12 = 0;
      do {
        *(undefined1 *)(**(int **)(param_1 + 0x19c) + iVar12) = 0;
        iVar12 = iVar12 + 1;
      } while (iVar12 < (int)(uint)*(byte *)(*(int *)(param_1 + 0x16c) + 0xb5));
    }
    local_c0 = (uint)*(byte *)((int)param_2 + 2);
    if (0 < iVar9) {
      iVar12 = 0;
      do {
        cVar14 = (char)iVar12;
        iVar4 = iVar12 * 0x28;
        iVar12 = iVar12 + 1;
        if (local_c0 < 10) {
          FUN_00061838(iVar4 + param_2[0x2c9],*(undefined4 *)(param_1 + 0x1d8),
                       *(undefined4 *)(param_1 + 0x1a0),param_2[0x2ca],0,(int)cVar14,
                       *(undefined4 *)(param_1 + 0x19c),2,*(undefined4 *)(param_1 + 0x39c),0,
                       local_c0,param_2 + 1,*(undefined1 *)(param_1 + 0x184),
                       *(undefined4 *)(param_1 + 0x6c),param_1 + 0x45c);
          local_c0 = (uint)*(byte *)((int)param_2 + 2);
        }
      } while (iVar9 != iVar12);
    }
  }
  else {
LAB_00063de0:
    local_c0 = (uint)*(byte *)((int)param_2 + 2);
  }
LAB_00063de4:
  if (9 < local_c0) {
    return -0x3d4;
  }
  if (0x1c < *(int *)(param_1 + 0x17c)) {
    return -0x3d3;
  }
  puVar10 = *(undefined4 **)(param_1 + 0x188);
  if (local_c0 != 0) {
    iVar9 = 0;
    puVar13 = (undefined1 *)((int)param_2 + 0x9ff);
LAB_00063e14:
    puVar1 = puVar13 + 1;
    switch(*puVar1) {
    case 0:
      iVar12 = *(int *)(param_1 + 0x18c);
      puVar10[iVar9] = 0x100;
      FUN_000a8b30(*(undefined4 *)(iVar12 + iVar9 * 4),*(undefined4 *)(param_1 + 0x17c));
      puVar10 = *(undefined4 **)(param_1 + 0x188);
      local_c0 = (uint)*(byte *)((int)param_2 + 2);
      break;
    case 1:
      if (iVar9 == 0) {
        iVar12 = *(int *)(param_1 + 0x444);
        pvVar5 = (void *)**(undefined4 **)(param_1 + 0x18c);
        *puVar10 = *(undefined4 *)(iVar12 + 4);
        memcpy(pvVar5,(void *)(iVar12 + 8),*(size_t *)(param_1 + 0x17c));
        puVar10 = *(undefined4 **)(param_1 + 0x188);
        local_c0 = (uint)*(byte *)((int)param_2 + 2);
      }
      else {
        __src = *(void **)(*(int *)(param_1 + 0x18c) + iVar9 * 4 + -4);
        pvVar5 = *(void **)(*(int *)(param_1 + 0x18c) + iVar9 * 4);
        puVar10[iVar9] = puVar10[iVar9 + -1];
        memcpy(pvVar5,__src,*(size_t *)(param_1 + 0x17c));
        puVar10 = *(undefined4 **)(param_1 + 0x188);
        local_c0 = (uint)*(byte *)((int)param_2 + 2);
      }
      break;
    case 2:
      puVar10[iVar9] = *(undefined4 *)(&DAT_000bbbc4 + (uint)(byte)puVar13[10] * 4);
      if (0 < *(int *)(param_1 + 0x17c)) {
        iVar12 = 0;
        do {
          *(undefined1 *)(*(int *)(*(int *)(param_1 + 0x18c) + iVar9 * 4) + iVar12) = 1;
          iVar12 = iVar12 + 1;
        } while (iVar12 < *(int *)(param_1 + 0x17c));
        goto LAB_00063eac;
      }
      goto LAB_00063eb0;
    case 3:
      puVar10[iVar9] = *(undefined4 *)(&DAT_000bbbc4 + (uint)(byte)puVar13[10] * 4);
      iVar4 = *(int *)(param_1 + 0x17c);
      uVar2 = (&DAT_000bbbd4)[(byte)puVar13[0x13]];
      iVar12 = FUN_000a90b0(iVar4 + -1,uVar2);
      FUN_00061768(local_9c,iVar4,uVar2);
      if (-1 < iVar12) {
        puVar13 = (undefined1 *)((int)param_2 + iVar9 * 0x1c + 0xa1b);
        piVar7 = local_9c;
        do {
          iVar6 = *piVar7;
          piVar7 = piVar7 + 1;
          iVar4 = *piVar7;
          if (iVar6 < iVar4) {
            do {
              *(undefined1 *)(*(int *)(*(int *)(param_1 + 0x18c) + iVar9 * 4) + iVar6) = *puVar13;
              iVar6 = iVar6 + 1;
            } while (iVar4 != iVar6);
          }
          puVar13 = puVar13 + 1;
        } while (local_9c + iVar12 + 1 != piVar7);
      }
LAB_00063eac:
      puVar10 = *(undefined4 **)(param_1 + 0x188);
LAB_00063eb0:
      local_c0 = (uint)*(byte *)((int)param_2 + 2);
      iVar9 = iVar9 + 1;
      puVar13 = puVar1;
      if ((int)local_c0 <= iVar9) goto LAB_00063eba;
      goto LAB_00063e14;
    }
    iVar9 = iVar9 + 1;
    puVar13 = puVar1;
    if ((int)local_c0 <= iVar9) goto LAB_00063eba;
    goto LAB_00063e14;
  }
LAB_00063eba:
  iVar12 = *(int *)(param_1 + 0x444);
  iVar9 = *(int *)(param_1 + 0x18c);
  *(undefined4 *)(iVar12 + 4) = puVar10[local_c0 + 0x3fffffff];
  memcpy((void *)(iVar12 + 8),*(void **)(iVar9 + (*(byte *)((int)param_2 + 2) + 0x3fffffff) * 4),
         *(size_t *)(param_1 + 0x17c));
  if (*(char *)(param_1 + 0x184) == '\0') {
    if (*(int *)(param_1 + 0x70) == 0) {
      return 0;
    }
    iVar9 = *(int *)(param_1 + 0x60);
    cVar14 = '\0';
    if (*(int *)(param_1 + 0x58) < 1) {
      return 0;
    }
  }
  else {
    iVar12 = *(byte *)((int)param_2 + 2) + 0x3fffffff;
    iVar9 = *(int *)(param_1 + 0x18c);
    *(undefined4 *)(*(int *)(param_1 + 0x188) + iVar12 * 4 + 4) =
         *(undefined4 *)(*(int *)(param_1 + 0x188) + iVar12 * 4);
    memcpy(*(void **)(iVar9 + (uint)*(byte *)((int)param_2 + 2) * 4),
           *(void **)(iVar9 + (uint)*(byte *)((int)param_2 + 2) * 4 + -4),
           *(size_t *)(param_1 + 0x17c));
    if (*(int *)(param_1 + 0x70) == 0) {
      cVar14 = *(char *)(param_1 + 0x184);
      goto LAB_000640f8;
    }
    cVar14 = *(char *)(param_1 + 0x184);
    iVar9 = *(int *)(param_1 + 0x60);
    if (*(int *)(param_1 + 0x58) < 1) goto LAB_000640f8;
  }
  iVar9 = iVar9 * 0x28;
  local_c0 = 0;
  do {
    cVar3 = (char)local_c0;
    iVar12 = param_2[0x2c7] + iVar9;
    local_c0 = local_c0 + 1;
    iVar9 = iVar9 + 0x28;
    if (9 < *(byte *)((int)param_2 + 2)) {
      return -0x3d4;
    }
    iVar12 = FUN_00061838(iVar12,*(undefined4 *)(param_1 + 0x1c0),*(undefined4 *)(param_1 + 0x1a0),
                          param_2[0x2c6],0,(int)cVar3,*(undefined4 *)(param_1 + 0x198),0,
                          *(undefined4 *)(param_1 + 0x17c),0,*(byte *)((int)param_2 + 2),param_2 + 1
                          ,cVar14,0,param_1 + 0x45c);
    if (iVar12 != 0) {
      return iVar12;
    }
    cVar14 = *(char *)(param_1 + 0x184);
  } while ((int)local_c0 < *(int *)(param_1 + 0x58));
LAB_000640f8:
  if (cVar14 == '\0') {
    return 0;
  }
  uVar8 = *(byte *)((int)param_2 + 2) + 1;
  iVar9 = 0;
  if (8 < uVar8) {
    uVar8 = 9;
  }
  *(char *)((int)param_2 + 2) = (char)uVar8;
  piVar7 = param_2 + uVar8;
  param_2[uVar8] = *(int *)(param_1 + 0xac) + -1;
  do {
    param_2 = param_2 + 1;
    if (*(int *)(param_1 + 0xac) <= *param_2) {
      *param_2 = *(int *)(param_1 + 0xac) + -1;
      iVar9 = -0x3d6;
    }
  } while (piVar7 != param_2);
  return iVar9;
}
