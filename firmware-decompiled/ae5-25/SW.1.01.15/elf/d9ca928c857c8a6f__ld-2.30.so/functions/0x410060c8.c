// 功能：初始化动态库查找路径，处理 RUNPATH 与 RPATH，按冒号或分号拆分 LD_LIBRARY_PATH 并建立目录表。
// 名称：FUN_410060c8
// 地址：0x410060c8
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2，按原始指令和静态引用复核

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_410060c8(char *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  byte *pbVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  byte *pbVar10;
  undefined *puVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int aiStack_28 [2];
  undefined1 auStack_20 [4];

  iVar1 = _DAT_41006328;
  uVar2 = FUN_4100aa54(*(undefined4 *)(_DAT_41006324 + 0x410060da),
                          *(undefined4 *)(_DAT_41006324 + 0x410060de),_DAT_41006328 + 0x410060e4,
                          _DAT_41006328 + 0x410060e0);
  *(undefined4 *)(iVar1 + 0x410060e8) = uVar2;
  piVar3 = (int *)malloc(0xc);
  *(int **)(iVar1 + 0x410060f4) = piVar3;
  if (piVar3 == (int *)0x0) {
    puVar11 = (undefined *)(_DAT_41006364 + 0x41006302);
    goto LAB_41006300;
  }
  iVar12 = *(int *)(iVar1 + 0x410060e4);
  uVar14 = (iVar12 * 4 + 0x27U) / 0x14;
  piVar4 = (int *)malloc(uVar14 * 0x28);
  *piVar3 = (int)piVar4;
  iVar9 = _DAT_41006334;
  iVar13 = _DAT_4100632c;
  if (piVar4 != (int *)0x0) {
    iVar8 = 0;
    iVar15 = _DAT_41006330 + 0x41006146;
    *(undefined4 *)(iVar1 + 0x410060f8) = 0;
    *(int **)(&UNK_41006650 + iVar13) = piVar4;
    piVar4[1] = iVar15;
    piVar4[3] = iVar9 + 0x4100614c;
    piVar4[2] = 0;
    piVar4[4] = 5;
    if (iVar12 == 0) {
      *piVar4 = (int)(piVar4 + 5);
      piVar3[1] = (int)(piVar4 + 5);
      piVar4[6] = iVar15;
      piVar4[7] = 0;
      piVar4[8] = iVar9 + 0x41006152;
      piVar4[9] = 9;
    }
    else {
      piVar6 = piVar4 + 4;
      do {
        iVar8 = iVar8 + 1;
        piVar6 = piVar6 + 1;
        *piVar6 = 0;
        iVar13 = _DAT_4100633c;
        iVar1 = _DAT_41006338;
      } while (iVar12 != iVar8);
      piVar6 = piVar4 + uVar14 * 5;
      iVar9 = 0;
      *piVar4 = (int)piVar6;
      piVar6[2] = 0;
      piVar6[3] = iVar1 + 0x4100618c;
      piVar3[1] = (int)piVar6;
      piVar6[1] = iVar13 + 0x41006198;
      piVar6 = piVar6 + 4;
      *piVar6 = 9;
      do {
        iVar9 = iVar9 + 1;
        piVar6 = piVar6 + 1;
        *piVar6 = 0;
      } while (iVar12 != iVar9);
    }
    iVar1 = _DAT_41006344;
    piVar6 = (int *)(_DAT_41006340 + 0x410061bc);
    piVar4[uVar14 * 5] = 0;
    piVar3[2] = 0;
    iVar13 = *piVar6;
    *(undefined4 *)(iVar1 + 0x410061c0) = 9;
    if (iVar13 != 0) {
      if ((*(byte *)(iVar13 + 0x198) & 3) == 2) goto LAB_4100630a;
      if (*(int *)(iVar13 + 0x94) == 0) {
        *(undefined4 *)(iVar13 + 0x1f0) = 0xffffffff;
        if (*(int *)(iVar13 + 0x5c) == 0) {
          *(undefined4 *)(iVar13 + 0x19c) = 0xffffffff;
        }
        else {
          aiStack_28[0] = "RPATH";
          FUN_41005f70(iVar13 + 0x19c,iVar13 + 0x1a0,
                          *(int *)(*(int *)(iVar13 + 0x5c) + 4) +
                          *(int *)(*(int *)(iVar13 + 0x34) + 4),iVar13);
          *(undefined4 *)(iVar13 + 0x1a0) = 0;
        }
      }
      else {
        aiStack_28[0] = "RUNPATH";
        FUN_41005f70(iVar13 + 0x1f0,iVar13 + 500,
                        *(int *)(*(int *)(iVar13 + 0x94) + 4) +
                        *(int *)(*(int *)(iVar13 + 0x34) + 4),iVar13);
        *(undefined4 *)(iVar13 + 500) = 0;
        *(undefined4 *)(iVar13 + 0x19c) = 0xffffffff;
      }
    }
    if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
      *(undefined4 *)(_DAT_4100634c + 0x41006230) = 0xffffffff;
      return;
    }
    iVar9 = FUN_41012980(param_1);
    iVar1 = -(iVar9 + 8U & 0xfffffff8);
    pbVar5 = (byte *)FUN_41013380(auStack_20 + iVar1,param_1,iVar9 + 1);
    uVar14 = (uint)*pbVar5;
    if (uVar14 == 0) {
      iVar9 = 8;
    }
    else {
      iVar9 = 1;
      pbVar10 = pbVar5;
      do {
        uVar7 = uVar14 - 0x3a;
        pbVar10 = pbVar10 + 1;
        uVar14 = (uint)*pbVar10;
        if (uVar7 < 2) {
          iVar9 = iVar9 + 1;
        }
      } while (uVar14 != 0);
      iVar9 = (iVar9 + 1) * 4;
    }
    iVar12 = malloc(iVar9);
    iVar9 = _DAT_41006354;
    *(int *)(_DAT_41006354 + 0x410062ac) = iVar12;
    if (iVar12 != 0) {
      *(undefined4 *)((int)aiStack_28 + iVar1) = 0;
      *(int *)((int)aiStack_28 + iVar1 + 4) = iVar13;
      FUN_41005dac(pbVar5,iVar12,":;","LD_LIBRARY_PATH");
      if (**(int **)(iVar9 + 0x410062ac) == 0) {
        free();
        *(undefined4 *)(iVar9 + 0x410062ac) = 0xffffffff;
      }
      *(undefined4 *)(_DAT_41006360 + 0x410062da) = 0;
      return;
    }
  }
  do {
    puVar11 = &DAT_41006324 + _DAT_41006374;
LAB_41006300:
    _dl_signal_error(0xc,0,0,puVar11);
LAB_4100630a:
    FUN_41010b3c("l->l_type != lt_loaded","dl-load.c",0x2f4,
                    "_dl_init_paths");
  } while( true );
}
