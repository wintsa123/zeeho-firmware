// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::truncate、FUN_4156a55e、FUN_4156a50e、QString::resize、FUN_4156a540，使用字符串 "0123456789ABCDEF"，并访问全局量 LAB_4156a60c，根据条件分支处理。
// 名称：FUN_4156a5b8
// 地址：0x4156a5b8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4156a5b8(QString *param_1,ushort *param_2,ushort *param_3,int param_4,int param_5,
                char param_6)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  bool bVar5;
  ushort uVar6;
  ushort *puVar7;
  ushort *puVar8;
  int iVar9;
  ushort *puVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  ushort *puVar15;
  ushort *local_2c [2];

  iVar9 = *(int *)(*(int *)param_1 + 4);
  local_2c[0] = (ushort *)0x0;
  puVar10 = param_2;
  do {
    if (param_3 == puVar10) {
LAB_4156a60c:
      iVar12 = 0;
      if (local_2c[0] != (ushort *)0x0) {
        iVar12 = (int)local_2c[0] - (*(int *)param_1 + *(int *)(*(int *)param_1 + 0xc)) >> 1;
        QString::truncate(param_1,iVar12);
        iVar12 = iVar12 - iVar9;
      }
      return iVar12;
    }
    bVar5 = false;
    puVar8 = local_2c[0];
    while( true ) {
      puVar15 = puVar10 + 1;
      uVar6 = *puVar10;
      uVar11 = (uint)uVar6;
      if (0x5f < uVar11 - 0x20) break;
      if (*(char *)(param_5 + uVar11 + -0x20) == '\x02') {
        if (bVar5) {
          local_2c[0] = puVar8;
        }
        if (uVar11 != 0x25) goto LAB_4156a65e;
        if (param_6 != '\0') {
          FUN_4156a55e(param_1,local_2c,param_2,puVar10,param_3,0);
          *local_2c[0] = uVar6;
          local_2c[0][1] = 0x32;
          uVar6 = 0x35;
          puVar8 = local_2c[0];
          goto LAB_4156a656;
        }
        if ((param_3 <= puVar10 + 2) || (uVar11 = FUN_4156a50e(puVar10), uVar11 == 0xffff)) {
          QString::resize(param_1,iVar9);
          iVar9 = FUN_4156a5b8(param_1,param_2,param_3,param_4,param_5,1);
          return iVar9;
        }
        if (uVar11 < 0x80) {
          if ((0x1f < uVar11) && (*(char *)(param_5 + uVar11 + -0x20) == '\0')) {
            FUN_4156a55e(param_1,local_2c,param_2,puVar10,param_3,0);
            *local_2c[0] = (ushort)uVar11;
            puVar10 = puVar10 + 2;
            local_2c[0] = local_2c[0] + 1;
            goto LAB_4156a7c0;
          }
        }
        else if (-1 < param_4 << 10) {
          uVar13 = uVar11 & 0xff;
          puVar8 = puVar10 + 3;
          if (0xc1 < uVar13) {
            if (uVar13 < 0xe0) {
              uVar11 = uVar11 & 0x1f;
              uVar13 = 0x80;
              iVar12 = 2;
            }
            else if (uVar13 < 0xf0) {
              uVar11 = uVar11 & 0xf;
              uVar13 = 0x800;
              iVar12 = 3;
            }
            else {
              if (0xf4 < uVar13) goto LAB_4156a82c;
              uVar11 = uVar11 & 7;
              uVar13 = 0x10000;
              iVar12 = 4;
            }
            if ((iVar12 + -1 <= ((int)param_3 - (int)puVar8 >> 1) / 3) &&
               (uVar2 = FUN_4156a540(puVar8,0), (uVar2 & 0xc0) == 0x80)) {
              uVar11 = uVar2 & 0x3f | uVar11 << 6;
              if (iVar12 == 2) {
                if (uVar13 <= uVar11) {
LAB_4156a784:
                  if (uVar11 < 0x10000) {
                    FUN_4156a55e(param_1,local_2c,param_2,puVar10,param_3,iVar12 * -3 + 1);
                    *local_2c[0] = (ushort)uVar11;
                    local_2c[0] = local_2c[0] + 1;
                  }
                  else {
                    FUN_4156a55e(param_1,local_2c,param_2,puVar10,param_3,0xfffffff6);
                    *local_2c[0] = (short)(uVar11 >> 10) + 0xd7c0;
                    local_2c[0][1] = ((ushort)uVar11 & 0x3ff) + 0xdc00;
                    local_2c[0] = local_2c[0] + 2;
                  }
                  puVar10 = puVar8 + (iVar12 + -1) * 3 + -1;
                  goto LAB_4156a7c0;
                }
              }
              else {
                uVar2 = FUN_4156a540(puVar8,1);
                if ((uVar2 & 0xc0) == 0x80) {
                  uVar11 = uVar2 & 0x3f | uVar11 << 6;
                  if (iVar12 == 4) {
                    uVar2 = FUN_4156a540(puVar8,2);
                    if ((uVar2 & 0xc0) != 0x80) goto LAB_4156a82c;
                    uVar11 = uVar2 & 0x3f | uVar11 << 6;
                  }
                  if (((uVar13 <= uVar11) && (0x7ff < uVar11 - 0xd800)) && (uVar11 < 0x110000))
                  goto LAB_4156a784;
                }
              }
            }
          }
        }
LAB_4156a82c:
        if (((local_2c[0] != (ushort *)0x0) || (0x5f < puVar10[1])) || (0x5f < puVar10[2])) {
          FUN_4156a55e(param_1,local_2c,param_2,puVar10,param_3,0);
          *local_2c[0] = 0x25;
          uVar6 = puVar10[1];
          if (0x5f < uVar6) {
            uVar6 = uVar6 - 0x20;
          }
          local_2c[0][1] = uVar6;
          uVar6 = puVar10[2];
          if (0x5f < uVar6) {
            uVar6 = uVar6 - 0x20;
          }
          local_2c[0][2] = uVar6;
          puVar10 = puVar10 + 2;
          local_2c[0] = local_2c[0] + 3;
        }
        goto LAB_4156a7c0;
      }
      puVar7 = puVar8;
      if (puVar8 != (ushort *)0x0) {
        bVar5 = true;
        puVar7 = puVar8 + 1;
        *puVar8 = uVar6;
      }
      puVar8 = puVar7;
      puVar10 = puVar15;
      if (param_3 == puVar15) {
        if (bVar5) {
          local_2c[0] = puVar7;
        }
        goto LAB_4156a60c;
      }
    }
    if (bVar5) {
      local_2c[0] = puVar8;
    }
LAB_4156a65e:
    if (uVar11 < 0x80) {
      FUN_4156a55e(param_1,local_2c,param_2,puVar10,param_3,0);
      *local_2c[0] = 0x25;
      uVar6 = (ushort)(byte)"0123456789ABCDEF"[uVar11 & 0xf];
      local_2c[0][1] = (ushort)(byte)"0123456789ABCDEF"[(uVar11 & 0xff) >> 4];
      puVar8 = local_2c[0];
LAB_4156a656:
      local_2c[0] = puVar8 + 3;
      puVar8[2] = uVar6;
    }
    else if (param_4 << 10 < 0) {
      if ((uVar11 & 0xfffffc00) == 0xd800) {
        iVar12 = 4;
      }
      else if (uVar11 < 0x800) {
        iVar12 = 2;
      }
      else {
        iVar12 = 3;
      }
      if (local_2c[0] == (ushort *)0x0) {
        FUN_4156a55e(param_1,local_2c,param_2,puVar10,param_3,(iVar12 + -1) * 3);
      }
      else {
        iVar3 = *(int *)param_1;
        iVar14 = (int)local_2c[0] - (*(int *)(iVar3 + 0xc) + iVar3);
        if (*(int *)(iVar3 + 4) - (iVar14 >> 1) <
            (iVar12 + ((int)param_3 - (int)puVar10 >> 1) + -1) * 3) {
          QString::resize(param_1,*(int *)(iVar3 + 4) + iVar12 * 3);
          local_2c[0] = (ushort *)(*(int *)param_1 + iVar14 + *(int *)(*(int *)param_1 + 0xc));
        }
      }
      puVar8 = puVar10 + 1;
      uVar13 = uVar11;
      if (uVar11 < 0x800) {
        FUN_4156a4bc(local_2c,(uVar11 & 0x3fff) >> 6 | 0xc0);
LAB_4156a8d6:
        FUN_4156a4bc(local_2c,uVar13 & 0x3f | 0x80);
        iVar12 = 0;
      }
      else {
        if (0x7ff < uVar11 - 0xd800) {
          FUN_4156a4bc(local_2c,(int)uVar11 >> 0xc | 0xe0);
LAB_4156a996:
          FUN_4156a4bc(local_2c,(uVar13 & 0xfff) >> 6 | 0x80);
          goto LAB_4156a8d6;
        }
        if (param_3 == puVar8) {
          iVar12 = -2;
        }
        else {
          if (((uVar11 & 0xfffffc00) == 0xd800) && ((puVar10[1] & 0xfffffc00) == 0xdc00)) {
            puVar8 = puVar10 + 2;
            uVar2 = (uint)puVar10[1] + uVar11 * 0x400 + 0xfca02400;
            uVar4 = FUN_4156a4bc(local_2c,(uVar2 & 0x3ffffff) >> 0x12 | 0xf0);
            uVar13 = uVar2 & 0xffff;
            FUN_4156a4bc(uVar4,(uVar2 & 0x3ffff) >> 0xc | 0x80);
            goto LAB_4156a996;
          }
          iVar12 = -1;
        }
      }
      puVar10 = puVar8 + -1;
      if (iVar12 != 0) {
        local_2c[0][1] = 0x45;
        *local_2c[0] = 0x25;
        local_2c[0][3] = 0x25;
        local_2c[0][6] = 0x25;
        local_2c[0][2] = (ushort)(byte)"0123456789ABCDEF"[(int)uVar11 >> 0xc];
        local_2c[0][4] = (ushort)(byte)"0123456789ABCDEF"[(uVar11 & 0xfff) >> 10 | 8];
        local_2c[0][5] = (ushort)(byte)"0123456789ABCDEF"[(uVar11 & 0x3ff) >> 6];
        bVar1 = "0123456789ABCDEF"[uVar11 & 0xf];
        local_2c[0][7] = (ushort)(byte)"0123456789ABCDEF"[(uVar11 & 0x3f) >> 4 | 8];
        local_2c[0][8] = (ushort)bVar1;
        local_2c[0] = local_2c[0] + 9;
      }
    }
    else if (local_2c[0] != (ushort *)0x0) {
      *local_2c[0] = uVar6;
      local_2c[0] = local_2c[0] + 1;
    }
LAB_4156a7c0:
    puVar10 = puVar10 + 1;
  } while( true );
}
