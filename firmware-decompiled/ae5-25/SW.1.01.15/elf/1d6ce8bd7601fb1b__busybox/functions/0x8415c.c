// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009bffc、FUN_0009e662、FUN_0009e05c、FUN_0009e044、FUN_0009e398，操作全局量 DAT_000d9c2c、DAT_000d9d98，根据条件分支处理，包含循环遍历。
// 名称：FUN_0008415c
// 地址：0x8415c
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0008415c(int *param_1,short *param_2,int param_3,undefined4 param_4,undefined4 param_5,
                undefined4 param_6,int param_7,int param_8)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  uint *puVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  undefined4 *puVar12;
  uint *puVar13;
  int local_1dc;
  int local_1d8;
  int local_1d4;
  int local_1d0;
  int local_1cc;
  int *local_1c8;
  int local_1ac;
  uint local_1a8;
  uint *local_1a4;
  int local_1a0;
  short local_19c;
  short local_19a;
  undefined1 auStack_198 [12];
  undefined1 auStack_18c [24];
  short *local_174;
  int local_170;
  uint **ppuStack_16c;
  undefined4 local_168;
  uint *local_164;
  uint local_160;
  int local_15c;
  undefined1 auStack_158 [8];
  int local_150;
  undefined4 local_14c;
  int local_148;
  undefined4 uStack_144;
  int local_140;
  undefined4 local_13c;
  undefined1 *local_138;
  undefined1 auStack_128 [128];
  undefined1 auStack_a8 [132];

  piVar10 = (int *)param_1[2];
  FUN_0009bffc(auStack_a8);
  FUN_0009e662(2,auStack_a8,auStack_128);
  FUN_0009e05c(&DAT_000d9c2c);
  while( true ) {
    iVar8 = *piVar10;
    if (*(int *)(DAT_000d9d98 + iVar8 * 4) == 0) break;
    FUN_0009e044(iVar8 * 0x30 + DAT_000d9d94,&DAT_000d9c2c);
  }
  *(undefined4 *)(DAT_000d9d98 + iVar8 * 4) = 1;
  FUN_0009e398(&DAT_000d9c2c);
  local_1dc = piVar10[0x26];
  if (local_1dc == -1) {
    local_1d8 = param_7;
    local_1dc = param_8;
  }
  else {
    local_1d8 = piVar10[0x25];
  }
  iVar8 = local_1d8 * 1000 + local_1dc / 1000;
  local_1cc = piVar10[0x23] * 1000 + piVar10[0x24] / 1000;
  if (piVar10[0x35] == 0) {
    if (piVar10[0x36] == 0) {
      local_1c8 = piVar10 + 2;
      local_1d4 = piVar10[0x22];
      goto LAB_00084234;
    }
  }
  else if (piVar10[0x36] == 0) {
    iVar1 = FUN_00098cf2(*piVar10,piVar10 + 2,piVar10[0x22]);
    if (iVar1 < 0) {
LAB_000841f8:
      piVar2 = (int *)FUN_000986b4();
      piVar10[0x28] = *piVar2;
      iVar8 = 3;
LAB_0008428a:
      piVar10[0x27] = iVar8;
LAB_0008438e:
      FUN_0009e05c(&DAT_000d9c2c);
      *(undefined4 *)(DAT_000d9d98 + *piVar10 * 4) = 0;
      FUN_0009e398(&DAT_000d9c2c);
      FUN_0009e662(2,auStack_128,0);
      FUN_0009deae(*piVar10 * 0x30 + DAT_000d9d94);
      return piVar10[0x27];
    }
    piVar10[0x36] = 1;
  }
  local_1d4 = 0;
  local_1c8 = (int *)0x0;
LAB_00084234:
  iVar11 = 0;
  piVar2 = piVar10 + 0x2a;
  local_1d0 = 3;
  iVar1 = 0;
LAB_0008423e:
  if ((piVar10[0x34] == 1) && (iVar7 = iVar1, param_3 == 0)) goto LAB_00084316;
  piVar10[0x2a] = 0;
  (**(code **)(piVar10[0x2b] + 0x14))(piVar2,piVar10[0x30]);
  iVar11 = FUN_0009950c(*(undefined4 *)piVar10[0x32]);
  puVar12 = (undefined4 *)piVar10[0x32];
  uVar3 = FUN_0009905c(iVar11 + 1);
  *puVar12 = uVar3;
  local_174 = param_2;
  iVar11 = (**(code **)(piVar10[0x2b] + 4))(piVar2,&local_174);
  if ((iVar11 == 0) ||
     ((iVar11 = (**(code **)(*(int *)(*param_1 + 0x20) + 4))(*param_1,piVar2), iVar11 == 0 ||
      (iVar11 = (**(code **)(*(int *)(*param_1 + 0x20) + 0x14))(*param_1,piVar2,param_3,param_4),
      iVar11 == 0)))) {
    iVar8 = 1;
  }
  else {
    iVar11 = (**(code **)(piVar10[0x2b] + 0x10))(piVar2);
    if (local_1dc != 0 || local_1d8 != 0) {
      do {
        if (iVar8 < 1) break;
        local_1cc = piVar10[0x23] * 1000 + piVar10[0x24] / 1000;
        iVar4 = FUN_000996fa(*piVar10,piVar10[0x32],iVar11,0,local_1c8,local_1d4);
        iVar7 = iVar1;
        if (iVar4 != iVar11) goto LAB_000841f8;
LAB_00084316:
        local_14c = DAT_000daf78;
        local_148 = DAT_000daf7c;
        uStack_144 = DAT_000daf80;
        local_13c = 0;
        local_138 = &LAB_00097cfe_1;
        local_1ac = *piVar10;
        local_1a8 = 1;
        iVar1 = local_1cc;
        if (iVar8 <= local_1cc) {
          iVar1 = iVar8;
        }
        while (0 < iVar8) {
          iVar4 = FUN_0009bea8(&local_1ac,1,iVar1);
          iVar7 = iVar1;
          if (iVar4 != -1) {
            if (iVar4 == 0) goto LAB_000842dc;
            break;
          }
          piVar6 = (int *)FUN_000986b4();
          if (*piVar6 != 4) {
            piVar10[0x27] = 4;
            piVar10[0x28] = *piVar6;
            goto LAB_0008438e;
          }
        }
        if ((int)((local_1a8 >> 0x10) << 0x1c) < 0) {
          puVar5 = (uint *)FUN_00085e10(1,iVar11 + 0x100);
          if (puVar5 == (uint *)0x0) {
            piVar2 = (int *)FUN_000986b4();
            piVar10[0x28] = *piVar2;
LAB_0008436a:
            piVar10[0x27] = 4;
            return 4;
          }
          ppuStack_16c = &local_1a4;
          local_170 = 0x10;
          local_168 = 1;
          local_15c = 0;
          local_160 = 0x100;
          local_174 = &local_19c;
          local_1a4 = puVar5 + 0x40;
          local_1a0 = iVar11;
          local_164 = puVar5;
          iVar1 = FUN_0009954a(*piVar10,&local_174,0x2000);
          if (((-1 < iVar1) && (iVar4 = FUN_0008b2c4(puVar5 + 0x40,piVar10[0x32]), iVar4 == 0)) &&
             (local_15c << 0x12 < 0)) {
            if (local_170 == 0) {
              if (0xb < iVar1) {
LAB_0008443a:
                if (0xb < local_160) {
                  for (puVar13 = local_164; puVar13 != (uint *)0x0;
                      puVar13 = (uint *)((int)puVar13 + uVar9)) {
                    if ((puVar13[1] == 0) && (puVar13[2] == 0xb)) {
                      FUN_0008603c(puVar5);
                      piVar10[0x28] = puVar13[3];
                      FUN_0009e05c(&DAT_000d9c2c);
                      *(undefined4 *)(DAT_000d9d98 + *piVar10 * 4) = 0;
                      FUN_0009e398(&DAT_000d9c2c);
                      FUN_0009e662(2,auStack_128,0);
                      FUN_0009deae(*piVar10 * 0x30 + DAT_000d9d94);
                      goto LAB_0008436a;
                    }
                    if ((*puVar13 < 0xc) ||
                       (uVar9 = *puVar13 + 3 & 0xfffffffc,
                       (int)local_164 + (local_160 - (int)puVar13) <= uVar9 + 0xc)) break;
                  }
                }
              }
            }
            else if (((local_170 == 0x10) && (local_19c == 2)) &&
                    ((iVar1 = FUN_0008b2c4(auStack_198,piVar10 + 3,4), iVar1 == 0 &&
                     (local_19a == *(short *)((int)piVar10 + 10))))) goto LAB_0008443a;
          }
          FUN_0008603c(puVar5);
        }
        do {
          uVar9 = FUN_00099526(*piVar10,piVar10 + 0x37,piVar10[0x33],0,0,0);
          if (-1 < (int)uVar9) goto LAB_00084520;
          piVar6 = (int *)FUN_000986b4();
          iVar1 = *piVar6;
        } while (iVar1 == 4);
        if (iVar1 != 0xb) {
          piVar10[0x28] = iVar1;
          iVar8 = 4;
          goto LAB_0008428a;
        }
LAB_00084520:
        iVar1 = iVar7;
        if ((3 < uVar9) && ((piVar10[0x34] != 0 || (piVar10[0x37] == *(int *)piVar10[0x32]))))
        goto LAB_0008453c;
LAB_000842dc:
        iVar8 = iVar8 - iVar1;
      } while( true );
    }
    iVar8 = 5;
  }
  goto LAB_0008428a;
LAB_0008453c:
  FUN_00083ec8(auStack_18c,piVar10 + 0x37,uVar9,1);
  iVar7 = FUN_00083c68(auStack_18c,auStack_158);
  if (iVar7 == 0) {
    iVar8 = 2;
    goto LAB_0008428a;
  }
  if (local_150 == 0 && local_140 == 0) {
    piVar10[0x27] = 0;
  }
  else {
    FUN_00083d48(auStack_158,piVar10 + 0x27);
  }
  if (piVar10[0x27] == 0) {
    iVar8 = (**(code **)(*(int *)(*param_1 + 0x20) + 8))(*param_1,&local_14c);
    if (iVar8 == 0) {
      piVar10[0x27] = 7;
      piVar10[0x28] = 6;
    }
    else {
      iVar8 = (**(code **)(*(int *)(*param_1 + 0x20) + 0x18))(*param_1,auStack_18c,param_5,param_6);
      if ((iVar8 == 0) && (piVar10[0x27] == 0)) {
        piVar10[0x27] = 2;
      }
    }
    if (local_148 != 0) {
      piVar10[0x2a] = 2;
      FUN_00083ba0(piVar2,&local_14c);
    }
    goto LAB_0008438e;
  }
  if (((piVar10[0x27] != 7) || (local_1d0 = local_1d0 + -1, local_1d0 == 0)) ||
     (iVar7 = (**(code **)(*(int *)(*param_1 + 0x20) + 0xc))(*param_1,auStack_158), iVar7 == 0))
  goto LAB_0008438e;
  goto LAB_0008423e;
}
