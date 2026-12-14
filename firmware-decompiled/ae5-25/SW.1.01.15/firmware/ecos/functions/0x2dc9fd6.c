// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d84f4e、FUN_ram_02dc9ecc、FUN_ram_02d9c45a、FUN_ram_02d1aff2、FUN_ram_02d1adfc，使用字符串 "[%s] %d RESET !!!!!!!!!!!!!!!!!!!!!!!!!!! "，并访问全局量 LAB_ram_02dca454，根据条件分支处理。
// 名称：FUN_ram_02dc9fd6
// 地址：0x2dc9fd6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dc9fd6(int param_1)

{
  bool bVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  short sVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int local_38;
  uint local_34;

  iVar12 = *(int *)(param_1 + 0x28);
  iVar10 = *(int *)(param_1 + 0x24);
  iVar9 = *(int *)(iVar12 + 0x1d0);
  iVar8 = *(int *)(iVar10 + 0x10);
  iVar11 = *(int *)(iVar10 + 4);
  uVar3 = FUN_ram_02d84f4e(iVar9);
  iVar4 = *(int *)(param_1 + 0x28);
  if ((uVar3 < ((*(int *)(iVar10 + 8) - *(int *)(iVar10 + 4)) + 0x3ff) / 0x400 + 2U) ||
     ((*(int *)(iVar9 + 0x48) + 2U & 0x7f) == *(uint *)(iVar9 + 0x50))) {
    if (*(int *)(iVar4 + 0x464) != 2) {
      FUN_ram_02dc9ecc(iVar4,9);
      FUN_ram_02d9c45a(iVar9);
    }
    FUN_ram_02d1aff2(1);
    return 0xe;
  }
  if (*(int *)(iVar4 + 0xa4) == 5) {
    *(undefined1 *)(*(int *)(iVar10 + 0x10) + 0x2d396) = 1;
  }
  iVar4 = 2000;
  do {
    FUN_ram_02d1adfc(*(undefined4 *)(param_1 + 0x7a4),0xffffffff);
    if (*(char *)(param_1 + 0x7a8) == '\x01') {
      FUN_ram_02d1adb8(*(undefined4 *)(param_1 + 0x7a4));
      return 0;
    }
    iVar9 = (**(code **)(iVar8 + 8))(iVar10,*(code **)(iVar8 + 8));
    if ((iVar4 < 0) && (*(int *)(*(int *)(param_1 + 0x28) + 0x464) != 2)) {
      FUN_ram_02e6869e("[%s] %d RESET !!!!!!!!!!!!!!!!!!!!!!!!!!!\n","es_FrameParse",0x539);
      (**(code **)(iVar8 + 0xc))(*(undefined4 *)(iVar8 + 0x10),*(code **)(iVar8 + 0xc));
      FUN_ram_02d1adb8(*(undefined4 *)(param_1 + 0x7a4));
      return 0xd;
    }
    FUN_ram_02d1adb8(*(undefined4 *)(param_1 + 0x7a4));
    iVar4 = iVar4 + -1;
  } while (iVar9 == 1);
  *(int *)(param_1 + 0x20) = iVar9;
  if (iVar9 == 0) {
    iVar4 = *(int *)(param_1 + 0x28);
    iVar8 = *(int *)(iVar4 + 0xa4);
    if ((iVar8 == 5) && (*(int *)(iVar4 + 0x464) != 2)) {
      iVar4 = *(int *)(iVar10 + 0x10);
      iVar8 = *(int *)(iVar4 + 0x2d400);
      if ((*(int *)(iVar8 + 0xa5380) != 0) && (*(char *)(iVar8 + 0x1b1) != '\0')) {
        if (*(char *)(iVar8 + 0x1ae) == '\0') {
          FUN_ram_02d965a6(iVar4);
        }
        iVar4 = *(int *)(iVar4 + 0x2d400);
        *(undefined4 *)(iVar4 + 0xa5380) = 0;
        if ((*(int *)(*(int *)(param_1 + 0x28) + 0x464) == 2) || (*(char *)(iVar4 + 0x1ae) == '\0'))
        {
          FUN_ram_02d96bf4(iVar10);
        }
      }
    }
    else if (iVar8 - 2U < 2) {
      iVar8 = *(int *)(iVar10 + 0x10);
      if (*(int *)(iVar8 + 0x2d350) == 0) {
        FUN_ram_02dc9ecc(iVar4,9);
        return 0xe;
      }
      if ((*(char *)(param_1 + 0x6d7) == '\0') && (*(char *)(iVar8 + 0x2d590) == '\0')) {
        puVar5 = (undefined1 *)
                 ((int)*(short *)(iVar8 + 0x3c) +
                  (*(int *)(iVar8 + 0x30) + (int)*(short *)(iVar8 + 0x3e)) * 0x400 | 0x40000000);
        puVar5[2] = 1;
        *puVar5 = 0;
        puVar5[1] = 0;
        puVar5[3] = 0;
        sVar7 = *(short *)(iVar8 + 0x3c) + 4;
        if (sVar7 < 0x400) {
          *(short *)(iVar8 + 0x3c) = sVar7;
        }
        else {
          *(short *)(iVar8 + 0x3c) = *(short *)(iVar8 + 0x3c) + -0x3fc;
          sVar7 = *(short *)(iVar8 + 0x3e) + 1;
          *(short *)(iVar8 + 0x3e) = sVar7;
          if ((int)sVar7 == *(int *)(iVar8 + 0x34)) {
            *(undefined2 *)(iVar8 + 0x3e) = 0;
          }
        }
        iVar4 = 0x20 - ((int)*(short *)(iVar8 + 0x3c) & 0x1fU);
        if (iVar4 != 0x20) {
          puVar6 = (undefined1 *)
                   ((int)*(short *)(iVar8 + 0x3c) +
                    ((int)*(short *)(iVar8 + 0x3e) + *(int *)(iVar8 + 0x30)) * 0x400 | 0x40000000);
          puVar5 = puVar6;
          do {
            *puVar5 = 0;
            puVar5 = puVar5 + 1;
          } while ((int)puVar5 - (int)puVar6 < iVar4);
          sVar7 = (short)iVar4 + *(short *)(iVar8 + 0x3c);
          if (sVar7 < 0x400) {
            *(short *)(iVar8 + 0x3c) = sVar7;
          }
          else {
            *(short *)(iVar8 + 0x3c) = sVar7 + -0x400;
            sVar7 = *(short *)(iVar8 + 0x3e) + 1;
            *(short *)(iVar8 + 0x3e) = sVar7;
            if ((int)sVar7 == *(int *)(iVar8 + 0x34)) {
              *(undefined2 *)(iVar8 + 0x3e) = 0;
            }
          }
        }
        FUN_ram_02d8e956(*(undefined2 *)(iVar8 + 0x2d586),*(undefined2 *)(iVar8 + 0x2d588));
        iVar4 = *(int *)(iVar8 + 0x2d350);
        *(undefined2 *)(iVar4 + 0xe) = *(undefined2 *)(iVar8 + 0x3e);
        *(undefined2 *)(iVar4 + 0x10) = *(undefined2 *)(iVar8 + 0x3c);
        *(undefined1 *)(iVar8 + 0x2d31c) = 0;
        *(undefined4 *)(iVar8 + 0x2d318) = 0xff;
        *(undefined1 *)(iVar8 + 0x2d585) = 0;
        *(undefined4 *)(iVar8 + 8) = *(undefined4 *)(iVar8 + 0x2d344);
        FUN_ram_02d84d64(iVar10,iVar4,0);
      }
    }
    else if (iVar8 == 4) {
      iVar8 = *(int *)(iVar10 + 0x10);
      *(undefined4 *)(iVar8 + 0x2d34c) = 1;
      iVar4 = FUN_ram_02d7e35e(iVar12);
      if (iVar4 < 5) {
        *(undefined4 *)(iVar8 + 0x2d34c) = 0;
      }
      if (((*(char *)(param_1 + 0x6d7) == '\0') && (*(char *)(iVar8 + 0x2d700) == '\0')) &&
         (*(int *)(iVar8 + 0x2d34c) != 0)) {
        *(undefined1 *)(iVar8 + 0x2d4c2) = 0;
        *(undefined4 *)(iVar8 + 0x2d318) = 0xff;
        puVar5 = (undefined1 *)
                 ((int)*(short *)(iVar8 + 0x3c) +
                  (*(int *)(iVar8 + 0x30) + (int)*(short *)(iVar8 + 0x3e)) * 0x400 | 0x40000000);
        puVar5[2] = 1;
        *puVar5 = 0;
        puVar5[1] = 0;
        puVar5[3] = 0xb7;
        iVar4 = 0x20 - ((int)*(short *)(iVar8 + 0x3c) + 4U & 0x1f);
        if (iVar4 == 0x20) {
          iVar4 = 0;
        }
        else {
          puVar6 = puVar5 + 4;
          do {
            *puVar6 = 0;
            puVar6 = puVar6 + 1;
          } while ((int)puVar6 - (int)(puVar5 + 4) < iVar4);
        }
        sVar2 = (short)iVar4 + *(short *)(iVar8 + 0x3c);
        sVar7 = sVar2 + 4;
        if (sVar7 < 0x400) {
          *(short *)(iVar8 + 0x3c) = sVar7;
        }
        else {
          sVar7 = *(short *)(iVar8 + 0x3e) + 1;
          *(short *)(iVar8 + 0x3c) = sVar2 + -0x3fc;
          *(short *)(iVar8 + 0x3e) = sVar7;
          if ((int)sVar7 == *(int *)(iVar8 + 0x34)) {
            *(undefined2 *)(iVar8 + 0x3e) = 0;
          }
        }
        if (*(char *)(iVar8 + 0x2d5d7) == '\x02') {
          FUN_ram_02d91b24(iVar8);
        }
        FUN_ram_02d91bec(iVar10);
        *(undefined4 *)(iVar8 + 8) = *(undefined4 *)(iVar8 + 0x2d344);
      }
    }
    else if (iVar8 == 8) {
      if (*(int *)(*(int *)(iVar10 + 0x10) + 0x4c) == *(int *)(*(int *)(iVar10 + 0x10) + 0x50)) {
        *(undefined1 *)(param_1 + 0x6d6) = 1;
      }
    }
    else if (iVar8 == 6) {
      iVar4 = *(int *)(iVar10 + 0x10);
      FUN_ram_02d84d64(iVar10,*(undefined4 *)(iVar4 + 0x2d348),0);
      *(undefined1 *)(iVar4 + 0x2d35c) = 0;
    }
    if ((*(int *)(*(int *)(param_1 + 0x28) + 0x464) != 2) && (*(char *)(param_1 + 0x6d7) == '\0')) {
      FUN_ram_02e6869e("No picture maked!\n");
      FUN_ram_02dc9ecc(*(undefined4 *)(param_1 + 0x28),8);
    }
  }
  FUN_ram_02d7f3a0(*(undefined4 *)(param_1 + 0x28),&local_38,&local_34);
  if (local_38 != 3) goto LAB_ram_02dca454;
  if (local_34 < 0x500e) {
    if (0x4fff < local_34) {
      if ((local_34 & 0xfffffff7) == 0x5004) goto LAB_ram_02dca454;
      goto LAB_ram_02dca496;
    }
    if (0x3001 < local_34) {
      local_34 = local_34 - 0x4000;
      goto LAB_ram_02dca444;
    }
    if (0x2fff < local_34) goto LAB_ram_02dca496;
    bVar1 = local_34 - 0x2000 < 6;
  }
  else if (local_34 < 0x700a) {
    if (0x6fff < local_34) goto LAB_ram_02dca496;
    bVar1 = local_34 - 0x6000 < 0x10;
  }
  else {
    local_34 = local_34 - 0x8000;
LAB_ram_02dca444:
    bVar1 = local_34 < 4;
  }
  if (bVar1) {
LAB_ram_02dca496:
    FUN_ram_02e6869e("[ES][Err][%s:%d]%s","es_FrameParse",0x63d,
                     "codec unsupport error and return fail.\n");
    return 1;
  }
LAB_ram_02dca454:
  *(int *)(param_1 + 0x150) = *(int *)(iVar10 + 4) - iVar11;
  *(undefined4 *)(param_1 + 0x148) = *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x30c);
  return 0;
}
