// 功能：实现 sbc_decoder_get_scale_factor_indexs：查询、读取或获取所需数据；调用 __stack_chk_fail，操作全局量 LAB_002f58dc、LAB_002f58d4，根据条件分支处理，包含循环遍历。
// 名称：sbc_decoder_get_scale_factor_indexs
// 地址：0x2f5380
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sbc_decoder_get_scale_factor_indexs(int param_1,byte *param_2,int param_3,int *param_4)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  byte *pbVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;

  iVar3 = __stack_chk_guard;
  uVar7 = (uint)param_2[3];
  iVar8 = *param_4;
  uVar15 = 0;
  if (param_2[4] == 1) {
    if (param_2[5] == 4) {
      uVar11 = 0;
      pbVar10 = (byte *)(param_3 + iVar8);
      if (param_2[2] == 3) {
        iVar6 = param_1;
        iVar9 = param_1;
        do {
          pbVar1 = (byte *)(param_3 + iVar8);
          iVar8 = iVar8 + 2;
          uVar12 = *pbVar1 & 0xf;
          *(uint *)(iVar6 + 0x880) = uVar12;
          *(char *)(param_1 + uVar11 * 8) = (char)uVar12 + '\x01';
          uVar11 = uVar11 + 1;
          bVar2 = pbVar10[1];
          uVar4 = (uint)(bVar2 >> 4);
          *(uint *)(iVar6 + 0x884) = uVar4;
          *(byte *)(iVar9 + 1) = (bVar2 >> 4) + 1;
          if (uVar4 < uVar12) {
            uVar4 = uVar12;
          }
          uVar12 = pbVar10[1] & 0xf;
          *(uint *)(iVar6 + 0x888) = uVar12;
          *(char *)(iVar9 + 2) = (char)uVar12 + '\x01';
          pbVar10 = pbVar10 + 2;
          bVar2 = *pbVar10;
          if (uVar12 < uVar4) {
            uVar12 = uVar4;
          }
          uVar4 = (uint)(bVar2 >> 4);
          if (uVar12 < uVar4) {
            uVar12 = uVar4;
          }
          *(uint *)(iVar6 + 0x88c) = uVar4;
          *(byte *)(iVar9 + 3) = (bVar2 >> 4) + 1;
          if (uVar15 < uVar12) {
            uVar15 = uVar12;
          }
          iVar6 = iVar6 + 0x20;
          iVar9 = iVar9 + 8;
        } while (uVar11 < uVar7);
      }
      else {
        iVar6 = param_1;
        iVar9 = param_1;
        do {
          bVar2 = *(byte *)(param_3 + iVar8) >> 4;
          uVar12 = (uint)bVar2;
          *(uint *)(iVar6 + 0x880) = uVar12;
          *(byte *)(param_1 + uVar11 * 8) = bVar2 + 1;
          uVar11 = uVar11 + 1;
          pbVar1 = (byte *)(param_3 + iVar8);
          iVar8 = iVar8 + 2;
          uVar4 = *pbVar1 & 0xf;
          *(uint *)(iVar6 + 0x884) = uVar4;
          *(char *)(iVar9 + 1) = (char)uVar4 + '\x01';
          bVar2 = pbVar10[1];
          if (uVar4 < uVar12) {
            uVar4 = uVar12;
          }
          uVar12 = (uint)(bVar2 >> 4);
          *(uint *)(iVar6 + 0x888) = uVar12;
          *(byte *)(iVar9 + 2) = (bVar2 >> 4) + 1;
          if (uVar12 < uVar4) {
            uVar12 = uVar4;
          }
          uVar4 = pbVar10[1] & 0xf;
          if (uVar12 < uVar4) {
            uVar12 = uVar4;
          }
          *(uint *)(iVar6 + 0x88c) = uVar4;
          *(char *)(iVar9 + 3) = (char)uVar4 + '\x01';
          if (uVar15 < uVar12) {
            uVar15 = uVar12;
          }
          iVar6 = iVar6 + 0x20;
          iVar9 = iVar9 + 8;
          pbVar10 = pbVar10 + 2;
        } while (uVar11 < uVar7);
      }
    }
    else {
      uVar11 = 0;
      iVar6 = param_1;
      iVar9 = param_1;
      iVar14 = param_3 + iVar8;
      do {
        bVar2 = *(byte *)(param_3 + iVar8) >> 4;
        uVar12 = (uint)bVar2;
        *(uint *)(iVar6 + 0x880) = uVar12;
        *(byte *)(param_1 + uVar11 * 8) = bVar2 + 1;
        uVar11 = uVar11 + 1;
        pbVar10 = (byte *)(param_3 + iVar8);
        iVar8 = iVar8 + 4;
        uVar4 = *pbVar10 & 0xf;
        *(uint *)(iVar6 + 0x884) = uVar4;
        *(char *)(iVar9 + 1) = (char)uVar4 + '\x01';
        if (uVar4 < uVar12) {
          uVar4 = uVar12;
        }
        bVar2 = *(byte *)(iVar14 + 1) >> 4;
        uVar12 = (uint)bVar2;
        *(uint *)(iVar6 + 0x888) = uVar12;
        *(byte *)(iVar9 + 2) = bVar2 + 1;
        if (uVar4 < uVar12) {
          uVar4 = uVar12;
        }
        uVar12 = *(byte *)(iVar14 + 1) & 0xf;
        *(uint *)(iVar6 + 0x88c) = uVar12;
        *(char *)(iVar9 + 3) = (char)uVar12 + '\x01';
        if (uVar4 < uVar12) {
          uVar4 = uVar12;
        }
        bVar2 = *(byte *)(iVar14 + 2) >> 4;
        uVar12 = (uint)bVar2;
        *(uint *)(iVar6 + 0x890) = uVar12;
        *(byte *)(iVar9 + 4) = bVar2 + 1;
        if (uVar4 < uVar12) {
          uVar4 = uVar12;
        }
        uVar12 = *(byte *)(iVar14 + 2) & 0xf;
        *(uint *)(iVar6 + 0x894) = uVar12;
        *(char *)(iVar9 + 5) = (char)uVar12 + '\x01';
        if (uVar4 < uVar12) {
          uVar4 = uVar12;
        }
        bVar2 = *(byte *)(iVar14 + 3) >> 4;
        uVar12 = (uint)bVar2;
        *(uint *)(iVar6 + 0x898) = uVar12;
        *(byte *)(iVar9 + 6) = bVar2 + 1;
        if (uVar12 < uVar4) {
          uVar12 = uVar4;
        }
        uVar4 = *(byte *)(iVar14 + 3) & 0xf;
        if (uVar12 < uVar4) {
          uVar12 = uVar4;
        }
        *(uint *)(iVar6 + 0x89c) = uVar4;
        *(char *)(iVar9 + 7) = (char)uVar4 + '\x01';
        if (uVar15 < uVar12) {
          uVar15 = uVar12;
        }
        iVar6 = iVar6 + 0x20;
        iVar9 = iVar9 + 8;
        iVar14 = iVar14 + 4;
      } while (uVar11 < uVar7);
    }
  }
  else if (param_2[5] == 4) {
    if (param_2[2] == 3) {
      iVar14 = param_3 + iVar8;
      uVar11 = 0;
      iVar6 = param_1;
      iVar9 = param_1;
      do {
        bVar2 = *(byte *)(param_3 + iVar8);
        uVar4 = bVar2 & 0xf;
        *(char *)(param_1 + uVar11 * 8) = (char)uVar4 + '\x01';
        if ((bVar2 & 0xf) == 0) {
          uVar4 = 0xfffffffb;
LAB_002f58dc:
          uVar12 = uVar15;
        }
        else {
          uVar4 = (int)(uVar4 + ((int)(*param_2 + 3) >> 2) + 1) >> 1;
          uVar12 = uVar4;
          if ((int)uVar4 <= (int)uVar15) goto LAB_002f58dc;
        }
        *(uint *)(iVar6 + 0x880) = uVar4;
        bVar2 = *(byte *)(iVar14 + 1) >> 4;
        *(byte *)(iVar9 + 1) = bVar2 + 1;
        if (bVar2 == 0) {
          uVar15 = 0xfffffffb;
        }
        else {
          uVar15 = (int)(uint)bVar2 >> 1;
          if ((int)uVar12 < (int)uVar15) {
            uVar12 = uVar15;
          }
        }
        *(uint *)(iVar6 + 0x884) = uVar15;
        bVar2 = *(byte *)(iVar14 + 1);
        uVar15 = bVar2 & 0xf;
        *(char *)(iVar9 + 2) = (char)uVar15 + '\x01';
        if ((bVar2 & 0xf) == 0) {
          uVar15 = 0xfffffffb;
LAB_002f58d4:
          uVar4 = uVar12;
        }
        else {
          uVar15 = (int)uVar15 >> 1;
          uVar4 = uVar15;
          if ((int)uVar15 <= (int)uVar12) goto LAB_002f58d4;
        }
        *(uint *)(iVar6 + 0x888) = uVar15;
        iVar8 = iVar8 + 2;
        bVar2 = *(byte *)(iVar14 + 2) >> 4;
        *(byte *)(iVar9 + 3) = bVar2 + 1;
        if (bVar2 == 0) {
          uVar12 = 0xfffffffb;
LAB_002f580c:
          uVar15 = uVar4;
        }
        else {
          uVar12 = (uint)bVar2 - ((int)(*param_2 + 3) >> 2);
          if (((int)uVar12 < 1) ||
             (uVar12 = (int)uVar12 >> 1, uVar15 = uVar12, (int)uVar12 <= (int)uVar4))
          goto LAB_002f580c;
        }
        uVar11 = uVar11 + 1;
        *(uint *)(iVar6 + 0x88c) = uVar12;
        iVar14 = iVar14 + 2;
        iVar9 = iVar9 + 8;
        iVar6 = iVar6 + 0x20;
      } while (uVar11 < uVar7);
    }
    else {
      iVar14 = param_3 + iVar8;
      uVar11 = 0;
      iVar6 = param_1;
      iVar9 = param_1;
      do {
        bVar2 = *(byte *)(param_3 + iVar8) >> 4;
        *(byte *)(param_1 + uVar11 * 8) = bVar2 + 1;
        if (bVar2 == 0) {
          uVar4 = 0xfffffffb;
        }
        else {
          uVar4 = (int)((uint)bVar2 + ((int)(*param_2 + 3) >> 2) + 1) >> 1;
          if ((int)uVar15 < (int)uVar4) {
            uVar15 = uVar4;
          }
        }
        *(uint *)(iVar6 + 0x880) = uVar4;
        bVar2 = *(byte *)(param_3 + iVar8);
        uVar4 = bVar2 & 0xf;
        *(char *)(iVar9 + 1) = (char)uVar4 + '\x01';
        if ((bVar2 & 0xf) == 0) {
          uVar4 = 0xfffffffb;
        }
        else {
          uVar4 = (int)uVar4 >> 1;
          if ((int)uVar15 < (int)uVar4) {
            uVar15 = uVar4;
          }
        }
        *(uint *)(iVar6 + 0x884) = uVar4;
        bVar2 = *(byte *)(iVar14 + 1) >> 4;
        *(byte *)(iVar9 + 2) = bVar2 + 1;
        if (bVar2 == 0) {
          uVar4 = 0xfffffffb;
LAB_002f5834:
          uVar12 = uVar15;
        }
        else {
          uVar4 = (int)(uint)bVar2 >> 1;
          uVar12 = uVar4;
          if ((int)uVar4 <= (int)uVar15) goto LAB_002f5834;
        }
        *(uint *)(iVar6 + 0x888) = uVar4;
        bVar2 = *(byte *)(iVar14 + 1);
        uVar4 = bVar2 & 0xf;
        *(char *)(iVar9 + 3) = (char)uVar4 + '\x01';
        if ((bVar2 & 0xf) == 0) {
          uVar4 = 0xfffffffb;
LAB_002f582c:
          uVar15 = uVar12;
        }
        else {
          uVar4 = uVar4 - ((int)(*param_2 + 3) >> 2);
          if (((int)uVar4 < 1) ||
             (uVar4 = (int)uVar4 >> 1, uVar15 = uVar4, (int)uVar4 <= (int)uVar12))
          goto LAB_002f582c;
        }
        uVar11 = uVar11 + 1;
        *(uint *)(iVar6 + 0x88c) = uVar4;
        iVar8 = iVar8 + 2;
        iVar14 = iVar14 + 2;
        iVar9 = iVar9 + 8;
        iVar6 = iVar6 + 0x20;
      } while (uVar11 < uVar7);
    }
  }
  else {
    iVar9 = param_3 + iVar8;
    uVar11 = 0;
    pcVar5 = (char *)(param_1 + 7);
    iVar6 = param_1;
    do {
      bVar2 = *(byte *)(param_3 + iVar8) >> 4;
      pcVar5[-7] = bVar2 + 1;
      uVar4 = 0xfffffffb;
      if ((bVar2 != 0) &&
         (uVar4 = (uint)bVar2 - (int)*(short *)(offset8 + (uint)*param_2 * 0x10), 0 < (int)uVar4)) {
        uVar4 = (int)uVar4 >> 1;
      }
      *(uint *)(iVar6 + 0x880) = uVar4;
      bVar2 = *(byte *)(param_3 + iVar8);
      uVar12 = bVar2 & 0xf;
      pcVar5[-6] = (char)uVar12 + '\x01';
      if ((bVar2 & 0xf) == 0) {
        uVar12 = 0xfffffffb;
      }
      else {
        uVar12 = (int)uVar12 >> 1;
      }
      *(uint *)(iVar6 + 0x884) = uVar12;
      if ((int)uVar4 < (int)uVar12) {
        uVar4 = uVar12;
      }
      bVar2 = *(byte *)(iVar9 + 1) >> 4;
      pcVar5[-5] = bVar2 + 1;
      if (bVar2 == 0) {
        uVar12 = 0xfffffffb;
      }
      else {
        uVar12 = (int)(uint)bVar2 >> 1;
      }
      *(uint *)(iVar6 + 0x888) = uVar12;
      if ((int)uVar4 < (int)uVar12) {
        uVar4 = uVar12;
      }
      bVar2 = *(byte *)(iVar9 + 1);
      uVar12 = bVar2 & 0xf;
      pcVar5[-4] = (char)uVar12 + '\x01';
      if ((bVar2 & 0xf) == 0) {
        uVar12 = 0xfffffffb;
      }
      else {
        uVar12 = (int)uVar12 >> 1;
      }
      *(uint *)(iVar6 + 0x88c) = uVar12;
      if ((int)uVar4 < (int)uVar12) {
        uVar4 = uVar12;
      }
      bVar2 = *(byte *)(iVar9 + 2) >> 4;
      pcVar5[-3] = bVar2 + 1;
      if (bVar2 == 0) {
        uVar12 = 0xfffffffb;
      }
      else {
        uVar12 = (int)(uint)bVar2 >> 1;
      }
      *(uint *)(iVar6 + 0x890) = uVar12;
      if ((int)uVar4 < (int)uVar12) {
        uVar4 = uVar12;
      }
      bVar2 = *(byte *)(iVar9 + 2);
      uVar12 = bVar2 & 0xf;
      pcVar5[-2] = (char)uVar12 + '\x01';
      if ((bVar2 & 0xf) == 0) {
        uVar12 = 0xfffffffb;
      }
      else {
        uVar12 = (int)uVar12 >> 1;
      }
      *(uint *)(iVar6 + 0x894) = uVar12;
      if ((int)uVar4 < (int)uVar12) {
        uVar4 = uVar12;
      }
      bVar2 = *(byte *)(iVar9 + 3) >> 4;
      pcVar5[-1] = bVar2 + 1;
      if (bVar2 == 0) {
        uVar12 = 0xfffffffb;
      }
      else {
        uVar12 = (uint)bVar2 - (int)*(short *)(offset8 + (uint)*param_2 * 0x10 + 0xc);
        if (0 < (int)uVar12) {
          uVar12 = (int)uVar12 >> 1;
        }
      }
      *(uint *)(iVar6 + 0x898) = uVar12;
      if ((int)uVar4 < (int)uVar12) {
        uVar4 = uVar12;
      }
      bVar2 = *(byte *)(iVar9 + 3);
      uVar13 = bVar2 & 0xf;
      *pcVar5 = (char)uVar13 + '\x01';
      uVar12 = 0xfffffffb;
      if (((bVar2 & 0xf) != 0) &&
         (uVar12 = uVar13 - (int)*(short *)(offset8 + (uint)*param_2 * 0x10 + 0xe), 0 < (int)uVar12)
         ) {
        uVar12 = (int)uVar12 >> 1;
      }
      *(uint *)(iVar6 + 0x89c) = uVar12;
      if ((int)uVar4 < (int)uVar12) {
        uVar4 = uVar12;
      }
      uVar11 = uVar11 + 1;
      iVar8 = iVar8 + 4;
      if ((int)uVar15 < (int)uVar4) {
        uVar15 = uVar4;
      }
      iVar9 = iVar9 + 4;
      iVar6 = iVar6 + 0x20;
      pcVar5 = pcVar5 + 8;
    } while (uVar11 < uVar7);
  }
  iVar6 = __stack_chk_guard;
  *param_4 = iVar8;
  *(uint *)(param_1 + 0x8c4) = uVar15;
  if (iVar3 != iVar6) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
