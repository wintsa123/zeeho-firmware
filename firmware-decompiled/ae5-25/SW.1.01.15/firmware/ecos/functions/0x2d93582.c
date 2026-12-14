// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d848c4、FUN_ram_02d7f3a0、FUN_ram_02e6869e、FUN_ram_02dd2d04、FUN_ram_02da3130，使用字符串 "[H264] # SERR... "，并访问全局量 LAB_ram_02d9380e，根据条件分支处理。
// 名称：FUN_ram_02d93582
// 地址：0x2d93582
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d93582(int *param_1)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  int local_58;
  undefined1 auStack_54 [4];
  uint local_50 [8];

  iVar10 = param_1[4];
  local_50[0] = 0x18;
  local_50[1] = 0x10;
  local_50[2] = 8;
  local_50[3] = 0;
  uVar11 = *(uint *)(iVar10 + 0x34);
  iVar12 = *(int *)(iVar10 + 0x30);
  *(int *)(iVar10 + 0x2d374) = *param_1;
  iVar15 = param_1[1];
  iVar14 = param_1[2];
  *(undefined1 *)(iVar10 + 0x2d394) = 1;
  local_50[4] = 0xffffffff;
  local_50[5] = 0xffffff;
  local_50[6] = 0xffff;
  local_50[7] = 0xff;
  if (*(char *)(iVar10 + 0x2d3f4) != '\0') {
    return 0xffffffff;
  }
  if ((*(uint *)(iVar10 + 0x2d394) & 0xff00ff) != 0) {
    FUN_ram_02d848c4();
  }
  FUN_ram_02d7f3a0(param_1[7],&local_58,auStack_54);
  if (local_58 - 2U < 2) {
    FUN_ram_02e6869e("[H264] # SERR...\n");
    return 0;
  }
  if (*(char *)(iVar10 + 0x2d3a5) != '\0') {
    return 0;
  }
  uVar13 = iVar12 * 0x400;
  if (*(char *)(iVar10 + 0x2d3a4) == '\0') {
    if (iVar15 == iVar14) {
      return 0;
    }
  }
  else if (iVar15 == iVar14) {
    *(undefined1 *)(iVar10 + 0x2d394) = 1;
    bVar3 = true;
    *(char *)(iVar10 + 0x2d3a5) = '\x01';
    uVar6 = 0;
    goto LAB_ram_02d9380e;
  }
  iVar12 = FUN_ram_02dd2d04(iVar10,*(undefined4 *)(iVar10 + 0x2d260));
  if (iVar12 < 100) {
    FUN_ram_02da3130(1,1,param_1);
  }
  else {
    if ((*(int *)(iVar10 + 0x48) + 1U & 0x7f) != *(uint *)(iVar10 + 0x50)) {
      iVar12 = (uint)*(ushort *)(iVar10 + 0x2d26a) - (uint)*(ushort *)(iVar10 + 0x2d268);
      if (iVar12 < 1) {
        iVar12 = iVar12 + 0x1800;
      }
      if (0xf9 < iVar12) {
        if (*(char *)(iVar10 + 0x2d3a8) != '\0') {
          *(undefined1 *)(iVar10 + 0x2d3a8) = 0;
          return 0;
        }
        if (param_1[2] - param_1[1] < 1) {
          return 0;
        }
        uVar5 = *(uint *)(iVar10 + 0x34);
        uVar6 = (int)*(short *)(iVar10 + 0x40) -
                ((param_1[2] - param_1[1] >> 10) + (int)*(short *)(iVar10 + 0x3e));
        if ((uVar6 % uVar5 < uVar5 >> 2) && (iVar12 = FUN_ram_02d92f3c(uVar6 / uVar5), iVar12 == 0))
        {
          FUN_ram_02da3130(1,0,param_1);
        }
        iVar12 = *(int *)(iVar10 + 0x2d374) - (uVar13 | 0x40000000);
        uVar6 = param_1[2] + iVar12;
        if (0x1fffff < uVar6) {
          uVar6 = uVar6 - 0x200000;
        }
        if (*(char *)(iVar10 + 0x2d394) != '\0') {
          *(int *)(iVar10 + 0x2d38c) = iVar12 + param_1[1];
          *(undefined1 *)(iVar10 + 0x2d394) = 0;
          *(undefined4 *)(iVar10 + 0x2d420) = 0;
          *(undefined4 *)(iVar10 + 0x2d424) = 0;
        }
        *(short *)(iVar10 + 0x3e) = (short)(uVar6 >> 10);
        *(ushort *)(iVar10 + 0x3c) = (ushort)uVar6 & 0x3ff;
        bVar1 = *(byte *)(*param_1 + param_1[1]);
        param_1[1] = uVar6;
        *(uint *)(iVar10 + 0x2d390) = uVar6;
        if ((char)bVar1 < '\0' || 0xb < (bVar1 & 0x1f) - 1) {
          *(undefined1 *)(iVar10 + 0x2d396) = 0;
          iVar12 = FUN_ram_02d7e44e(param_1,bVar1 | 0x100);
          if (iVar12 == 4) {
            FUN_ram_02e6869e("[H264] # video to system layer, possible error!!!!!!!!!!!!!!\n");
            *(undefined1 *)(iVar10 + 0x2d397) = 1;
            return 4;
          }
          FUN_ram_02e6869e("[H264] # unknown start code\n");
          *(undefined1 *)(iVar10 + 0x2d394) = 1;
          *(undefined1 *)(iVar10 + 0x2d3a8) = 1;
          return 1;
        }
        *(undefined1 *)(iVar10 + 0x2d394) = 1;
        bVar3 = false;
        iVar12 = *(int *)(iVar10 + 0x2d38c);
        param_1[0xe] = 0;
        *(uint *)(iVar10 + 0x2d370) = iVar12 + 0x40000000 + uVar13;
        uVar6 = 3;
LAB_ram_02d9380e:
        uVar5 = *(uint *)(iVar10 + 0x2d38c);
        iVar12 = uVar11 * 0x400;
        *(uint *)(iVar10 + 0x2d398) = (uVar5 & 3) << 3;
        uVar16 = *(uint *)(iVar10 + 0x2d390);
        bVar2 = uVar16 <= uVar6;
        if (bVar2) {
          uVar6 = (iVar12 + uVar16) - uVar6;
        }
        else {
          uVar6 = uVar16 - uVar6;
        }
        iVar15 = (int)uVar6 >> 2;
        uVar6 = uVar6 & 3;
        iVar14 = -uVar6 + 4;
        if (uVar6 == 0) {
          iVar15 = iVar15 + -1;
          iVar14 = 0;
        }
        iVar17 = 0;
        do {
          uVar9 = *(uint *)(uVar13 + 0x40000000 + iVar15 * 4);
          if (uVar6 != 0) {
            uVar9 = uVar9 & local_50[-uVar6 + 8];
          }
          iVar7 = iVar14;
          do {
            if (uVar9 == 0) {
              bVar4 = false;
              uVar8 = 4;
              if (iVar7 != 0) {
                bVar4 = false;
                uVar8 = uVar6;
              }
            }
            else {
              uVar8 = 0;
              do {
                if ((uVar9 >> (local_50[iVar7 + uVar8] & 0x1f) & 0xff) != 0) {
                  bVar4 = true;
                  goto LAB_ram_02d938aa;
                }
                uVar8 = uVar8 + 1;
              } while (uVar8 + iVar7 < 4);
              bVar4 = false;
            }
LAB_ram_02d938aa:
            iVar17 = iVar17 + uVar8;
            if (bVar4) goto LAB_ram_02d938be;
            iVar15 = iVar15 + -1;
            iVar7 = 0;
            uVar9 = *(uint *)(uVar13 + 0x40000000 + iVar15 * 4);
          } while (-1 < iVar15);
          if (bVar2) {
LAB_ram_02d938be:
            iVar14 = 0;
            if (!bVar3) {
              iVar14 = 3;
            }
            if (uVar5 < uVar16) {
              iVar17 = ((uVar16 - uVar5) - iVar14) - iVar17;
            }
            else {
              iVar17 = (((iVar12 - uVar5) + uVar16) - iVar17) - iVar14;
            }
            *(int *)(iVar10 + 0x2d39c) = iVar17;
            iVar12 = *(int *)(iVar10 + 0x2d39c);
            param_1[0xd] = iVar12;
            *(int *)(iVar10 + 0x2d378) = iVar12;
            *(code **)(iVar10 + 8) = FUN_ram_02d983b2;
            *(undefined1 *)(iVar10 + 0x2d3a8) = 1;
            return 1;
          }
          bVar2 = true;
          iVar15 = (uVar11 & 0x3fffff) * 0x100 + -1;
        } while( true );
      }
    }
    FUN_ram_02da3130(1,1,param_1);
    if (*(char *)(iVar10 + 0x2d3a9) == '\0') {
      *(char *)(iVar10 + 0x2d3a9) = '\x01';
    }
  }
  return 1;
}
