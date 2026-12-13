// 功能：初始化 trx_cfg_8821c。
// 名称：init_trx_cfg_8821c
// 地址：0xc8e46
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int init_trx_cfg_8821c(uint *param_1,uint param_2)

{
  char cVar1;
  short sVar2;
  undefined2 uVar3;
  byte bVar4;
  int iVar5;
  undefined4 uVar6;
  short sVar7;
  undefined1 uVar8;
  uint uVar9;
  undefined1 *puVar10;
  undefined *puVar11;
  short sVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  code *pcVar16;

  uVar14 = param_1[0x4a];
  (**(code **)(param_1[0x4b] + 0x6c))(param_1[0x48],0,3,"[TRACE]%s ===>\n","init_trx_cfg_8821c");
  param_1[0x79] = param_2;
  uVar15 = param_1[0x78];
  if (uVar15 == 2) {
    puVar10 = &DAT_001b4b6c;
  }
  else if (uVar15 == 0) {
    puVar10 = &DAT_001b4c14;
  }
  else {
    if (uVar15 != 1) {
      iVar5 = 1;
      goto LAB_000c940e;
    }
    cVar1 = *(char *)((int)param_1 + 0x217);
    if (cVar1 == '\x02') {
      puVar10 = &_LANCHOR1;
    }
    else if (cVar1 == '\x03') {
      puVar10 = &DAT_001b4ac4;
    }
    else {
      if (cVar1 != '\x04') {
        (**(code **)(param_1[0x4b] + 0x6c))(param_1[0x48],0,1,"[ERR]invalid intf\n");
        iVar5 = 1;
        goto LAB_000c940e;
      }
      puVar10 = &DAT_001b4cbc;
    }
  }
  uVar15 = param_1[0x4a];
  iVar5 = rqpn_parser_88xx(param_1,param_2,puVar10);
  if (iVar5 != 0) {
LAB_000c940e:
    (**(code **)(param_1[0x4b] + 0x6c))(param_1[0x48],0,1,"[ERR]queue mapping\n");
    return iVar5;
  }
  (**(code **)(uVar15 + 0xd4))
            (param_1,0x10c,
             (*param_1 & 3) << 4 |
             (param_1[4] & 3) << 0xc | (param_1[3] & 3) << 10 | (param_1[5] & 3) << 0xe |
             (param_1[2] & 3) << 8 | (param_1[1] & 3) << 6);
  uVar15 = (**(code **)(uVar14 + 200))(param_1,0x601);
  if ((uVar15 & 0x80) == 0) {
    (**(code **)(uVar14 + 0xcc))(param_1,0x100,0);
    uVar6 = (**(code **)(uVar14 + 0xd0))(param_1,0x2a0);
    (**(code **)(uVar14 + 0xd4))(param_1,0x29c,uVar6);
    (**(code **)(uVar14 + 0xcc))(param_1,0x100,0xff);
  }
  else {
    pcVar16 = *(code **)(uVar14 + 0xcc);
    uVar15 = (**(code **)(uVar14 + 200))(param_1,0x601);
    (*pcVar16)(param_1,0x601,uVar15 & 0x7f);
    iVar5 = fwff_is_empty_88xx(param_1);
    if (iVar5 != 0) {
      (**(code **)(param_1[0x4b] + 0x6c))(param_1[0x48],0,1,"[ERR]fwff is not empty\n");
    }
    (**(code **)(uVar14 + 0xcc))(param_1,0x100,0);
    uVar6 = (**(code **)(uVar14 + 0xd0))(param_1,0x2a0);
    (**(code **)(uVar14 + 0xd4))(param_1,0x29c,uVar6);
    (**(code **)(uVar14 + 0xcc))(param_1,0x100,0xff);
    pcVar16 = *(code **)(uVar14 + 0xcc);
    bVar4 = (**(code **)(uVar14 + 200))(param_1,0x601);
    (*pcVar16)(param_1,0x601,bVar4 | 0x80);
  }
  (**(code **)(uVar14 + 0xdc))(param_1,0x1330,0x80000000);
  uVar15 = param_1[0x4a];
  if (param_1[0x84] == 1) {
    uVar13 = 0xac00;
    uVar9 = 0x8000;
  }
  else {
    uVar13 = 0x4000;
    uVar9 = 0x10000;
  }
  if (param_1[0x83] != 0) {
    uVar13 = 0x4000;
    uVar9 = 0x8000;
  }
  param_1[0x32] = uVar9;
  param_1[0x33] = uVar13;
  uVar9 = uVar9 >> 7;
  sVar2 = (short)uVar9;
  *(short *)(param_1 + 0x7a) = sVar2;
  sVar12 = (short)param_1[0x7b];
  if (param_2 == 5) {
    sVar7 = sVar12 + 0xd6;
  }
  else {
    sVar7 = sVar12 + 0x2c;
  }
  *(short *)((int)param_1 + 0x1ea) = sVar7;
  if (*(ushort *)((int)param_1 + 0x1ea) <= uVar9) {
    uVar9 = uVar9 - *(ushort *)((int)param_1 + 0x1ea);
    uVar3 = (undefined2)uVar9;
    *(undefined2 *)((int)param_1 + 0x1ee) = uVar3;
    *(undefined2 *)((int)param_1 + 0x1fa) = uVar3;
    *(short *)(param_1 + 0x82) = sVar2;
    *(short *)((int)param_1 + 0x206) = sVar2 + -4;
    *(short *)(param_1 + 0x81) = sVar2 + -4;
    *(short *)((int)param_1 + 0x202) = sVar2 + -0xc;
    *(short *)(param_1 + 0x80) = sVar2 + -0x14;
    *(short *)((int)param_1 + 0x1fe) = sVar2 + -0x2c;
    sVar12 = (sVar2 + -0x2c) - sVar12;
    if (param_2 == 5) {
      sVar12 = sVar12 + -0xaa;
    }
    *(short *)(param_1 + 0x7f) = sVar12;
    if ((uint)(ushort)param_1[0x7f] == (uVar9 & 0xffff)) {
      uVar13 = param_1[0x78];
      if (uVar13 == 2) {
        puVar11 = &DAT_001b4ee4;
      }
      else if (uVar13 == 0) {
        puVar11 = &DAT_001b4e84;
      }
      else {
        if (uVar13 != 1) {
          iVar5 = 1;
          goto LAB_000c93f0;
        }
        cVar1 = *(char *)((int)param_1 + 0x217);
        if (cVar1 == '\x02') {
          puVar11 = &DAT_001b4dc4;
        }
        else if (cVar1 == '\x03') {
          puVar11 = &DAT_001b4d64;
        }
        else {
          if (cVar1 != '\x04') {
            (**(code **)(param_1[0x4b] + 0x6c))(param_1[0x48],0,1,"[ERR]invalid intf\n");
            iVar5 = 1;
            goto LAB_000c93f0;
          }
          puVar11 = &DAT_001b4e24;
        }
      }
      iVar5 = pg_num_parser_88xx(param_1,param_2,puVar11);
      if (iVar5 == 0) {
        (**(code **)(param_1[0x4b] + 0x6c))(param_1[0x48],0,3,"[TRACE]Set FIFO page\n");
        (**(code **)(uVar15 + 0xd4))(param_1,0x230,(short)param_1[0x7c]);
        (**(code **)(uVar15 + 0xd4))(param_1,0x234,*(undefined2 *)((int)param_1 + 0x1f2));
        (**(code **)(uVar15 + 0xd4))(param_1,0x238,(short)param_1[0x7d]);
        (**(code **)(uVar15 + 0xd4))(param_1,0x23c,*(undefined2 *)((int)param_1 + 0x1f6));
        (**(code **)(uVar15 + 0xd4))(param_1,0x240,(short)param_1[0x7e]);
        pcVar16 = *(code **)(uVar15 + 0xdc);
        uVar13 = (**(code **)(uVar15 + 0xd8))(param_1,0x22c);
        (*pcVar16)(param_1,0x22c,uVar13 | 0x80000000);
        *(short *)(param_1 + 0x3b) = (short)param_1[0x7c];
        *(short *)((int)param_1 + 0xee) = (short)param_1[0x7d];
        *(undefined2 *)(param_1 + 0x3c) = *(undefined2 *)((int)param_1 + 0x1f2);
        *(short *)((int)param_1 + 0xf2) = (short)param_1[0x7e];
        *(undefined2 *)(param_1 + 0x3d) = *(undefined2 *)((int)param_1 + 0x1f6);
        (**(code **)(uVar15 + 0xd4))(param_1,0x204,*(undefined2 *)((int)param_1 + 0x1fa));
        pcVar16 = *(code **)(uVar15 + 0xcc);
        bVar4 = (**(code **)(uVar15 + 200))(param_1,0x422);
        (*pcVar16)(param_1,0x422,bVar4 | 0x10);
        if (param_1[0x78] == 2) {
          (**(code **)(uVar15 + 0xcc))(param_1,0x425,*(ushort *)((int)param_1 + 0x1fa) >> 8);
          (**(code **)(uVar15 + 0xcc))(param_1,0x424,*(undefined1 *)((int)param_1 + 0x1fa));
        }
        else {
          (**(code **)(uVar15 + 0xd4))(param_1,0x424,*(undefined2 *)((int)param_1 + 0x1fa));
        }
        (**(code **)(uVar15 + 0xd4))(param_1,0x206,*(undefined2 *)((int)param_1 + 0x1fa));
        if (param_1[0x78] == 2) {
          (**(code **)(uVar15 + 0xcc))(param_1,0x457,*(ushort *)((int)param_1 + 0x1fa) >> 8);
          (**(code **)(uVar15 + 0xcc))(param_1,0x456,*(undefined1 *)((int)param_1 + 0x1fa));
        }
        else {
          (**(code **)(uVar15 + 0xd4))(param_1,0x456,*(undefined2 *)((int)param_1 + 0x1fa));
        }
        (**(code **)(uVar15 + 0xdc))(param_1,0x11c,param_1[0x33] - 0x101);
        if (param_1[0x78] == 1) {
          uVar13 = (**(code **)(uVar15 + 200))(param_1,0x208);
          (**(code **)(uVar15 + 0xcc))(param_1,0x208,uVar13 & 0xf | 0x30);
          (**(code **)(uVar15 + 0xcc))(param_1,0x20b,3);
          pcVar16 = *(code **)(uVar15 + 0xcc);
          bVar4 = (**(code **)(uVar15 + 200))(param_1,0x20d);
          (*pcVar16)(param_1,0x20d,bVar4 | 2);
        }
        pcVar16 = *(code **)(uVar15 + 0xcc);
        bVar4 = (**(code **)(uVar15 + 200))(param_1,0x208);
        (*pcVar16)(param_1,0x208,bVar4 | 1);
        iVar5 = 1000;
        do {
          uVar13 = (**(code **)(uVar15 + 200))(param_1,0x208);
          if ((uVar13 & 1) == 0) {
            if (param_2 == 5) {
              (**(code **)(uVar15 + 0xd4))(param_1,0x478,*(undefined2 *)((int)param_1 + 0x1fa));
              uVar8 = 3;
            }
            else {
              uVar8 = 0;
              if (param_2 == 4) {
                uVar8 = 0xb;
              }
            }
            *(undefined1 *)((int)param_1 + 0xe3) = uVar8;
            (**(code **)(uVar15 + 0xcc))(param_1,0x103);
            if (param_1[0x84] != 0) {
              (**(code **)(uVar14 + 0xcc))(param_1,0x60f,9);
            }
            iVar5 = init_h2c_8821c(param_1);
            if (iVar5 == 0) {
              (**(code **)(param_1[0x4b] + 0x6c))
                        (param_1[0x48],0,3,"[TRACE]%s <===\n","init_trx_cfg_8821c");
              return 0;
            }
            (**(code **)(param_1[0x4b] + 0x6c))(param_1[0x48],0,1,"[ERR]init h2cq!\n");
            return iVar5;
          }
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
        iVar5 = 10;
      }
      goto LAB_000c93f0;
    }
  }
  (**(code **)(param_1[0x4b] + 0x6c))(param_1[0x48],0,1,"[ERR]set trx fifo!!\n");
  iVar5 = 0x4f;
LAB_000c93f0:
  (**(code **)(param_1[0x4b] + 0x6c))(param_1[0x48],0,1,"[ERR]priority queue cfg\n");
  return iVar5;
}
