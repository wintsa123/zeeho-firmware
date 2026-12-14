// 功能：实现 lzo1z_decompress_dict_safe：处理相关业务逻辑；调用 memcpy，操作全局量 LAB_000218e0、LAB_0002183c，根据条件分支处理，包含循环遍历。
// 名称：lzo1z_decompress_dict_safe
// 地址：0x21758
// 组件：liblzo2.so
// 反编译器：Ghidra 12.2

undefined4
lzo1z_decompress_dict_safe
          (byte *param_1,int param_2,byte *param_3,int *param_4,undefined4 param_5,byte *param_6,
          byte *param_7)

{
  uint uVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  byte *pbVar13;
  uint uVar14;
  byte *pbVar15;
  byte *pbVar16;
  int iVar17;
  bool bVar18;

  pbVar10 = (byte *)*param_4;
  pbVar15 = param_1 + param_2;
  if (param_6 == (byte *)0x0) {
    param_7 = param_6;
    param_6 = (byte *)0x0;
  }
  else {
    if ((byte *)0xbfff < param_7) {
      pbVar16 = param_7 + -0xbfff;
      param_7 = (byte *)0xbfff;
      param_6 = param_6 + (int)pbVar16;
    }
    param_6 = param_6 + (int)param_7;
  }
  pbVar16 = (byte *)0x0;
  *param_4 = 0;
  if (param_1 != pbVar15) {
    uVar1 = (uint)*param_1;
    pbVar11 = param_3;
    pbVar12 = param_3;
    if (uVar1 < 0x12) goto LAB_000218e0;
    pbVar13 = (byte *)(uVar1 - 0x11);
    pbVar9 = param_1 + 1;
    if ((int)pbVar13 < 4) goto LAB_0002183c;
    if (pbVar10 < pbVar13) {
      pbVar12 = (byte *)0x0;
LAB_00021b6e:
      *param_4 = (int)pbVar12;
      return 0xfffffffb;
    }
    if (uVar1 - 0xe <= param_2 - 1U) {
      pbVar16 = param_3 + -1;
      pbVar11 = pbVar9;
      do {
        pbVar3 = pbVar11 + 1;
        pbVar16 = pbVar16 + 1;
        *pbVar16 = *pbVar11;
        pbVar11 = pbVar3;
      } while (pbVar3 != param_1 + (uVar1 - 0x10));
      pbVar3 = pbVar9 + (int)pbVar13;
      pbVar16 = (byte *)0x0;
      pbVar9 = param_3 + (int)pbVar13;
LAB_000217da:
      pbVar11 = pbVar9;
      uVar1 = (uint)*pbVar3;
      if (0xf < uVar1) {
        pbVar13 = pbVar3 + 1;
        goto LAB_00021880;
      }
      pbVar9 = pbVar3 + 2;
      if (param_3 + ((int)pbVar10 - (int)pbVar11) < (byte *)0x3) {
        pbVar12 = pbVar11 + -(int)pbVar12;
      }
      iVar4 = uVar1 * 0x40 + (uint)(pbVar3[1] >> 2);
      pbVar16 = (byte *)(iVar4 + 0x701);
      if ((byte *)0x2 < param_3 + ((int)pbVar10 - (int)pbVar11)) {
        pbVar13 = pbVar11 + -(int)pbVar12;
        if (pbVar13 < pbVar16) {
          pbVar3 = pbVar16 + -(int)pbVar13;
          if (param_7 < pbVar3) {
LAB_00021b9a:
            *param_4 = (int)pbVar13;
            return 0xfffffffa;
          }
          pbVar5 = param_6 + ((int)pbVar13 - (int)pbVar16);
          if (pbVar3 < (byte *)0x3) {
            memcpy(pbVar11,pbVar5,(size_t)pbVar3);
            iVar4 = ((int)pbVar13 - (int)pbVar16) + 3;
            pbVar13 = pbVar11 + (int)(pbVar3 + -1);
            pbVar5 = pbVar12;
            do {
              pbVar6 = pbVar5 + 1;
              pbVar13 = pbVar13 + 1;
              *pbVar13 = *pbVar5;
              pbVar5 = pbVar6;
            } while (pbVar6 != pbVar12 + iVar4);
            pbVar3 = pbVar11 + (int)(pbVar3 + iVar4);
          }
          else {
            pbVar3 = pbVar11 + 3;
            bVar2 = pbVar5[2];
            *(undefined2 *)pbVar11 = *(undefined2 *)pbVar5;
            pbVar11[2] = bVar2;
          }
        }
        else {
          pbVar3 = pbVar11 + 3;
          bVar2 = pbVar11[-0x6ff - iVar4];
          *(undefined2 *)pbVar11 = *(undefined2 *)(pbVar11 + (-0x701 - iVar4));
          pbVar11[2] = bVar2;
        }
LAB_0002182e:
        pbVar13 = (byte *)(pbVar9[-1] & 3);
        param_1 = pbVar9;
        pbVar11 = pbVar3;
        if ((pbVar9[-1] & 3) == 0) {
LAB_000218e0:
          if ((uint)((int)pbVar15 - (int)param_1) < 3) goto LAB_00021918;
          pbVar13 = param_1 + 1;
          uVar1 = (uint)*param_1;
          if (uVar1 < 0x10) goto code_r0x000218f2;
        }
        else {
LAB_0002183c:
          if (param_3 + ((int)pbVar10 - (int)pbVar11) < pbVar13) goto LAB_00021b6c;
          if (pbVar15 + -(int)pbVar9 < pbVar13 + 3) goto LAB_00021918;
          if (pbVar13 == (byte *)0x1) {
            param_1 = pbVar9 + 1;
          }
          *pbVar11 = *pbVar9;
          if (pbVar13 == (byte *)0x1) {
            pbVar11 = pbVar11 + 1;
          }
          else {
            bVar2 = pbVar9[1];
            bVar18 = pbVar13 == (byte *)0x2;
            if (bVar18) {
              param_1 = pbVar9 + 2;
            }
            else {
              param_1 = pbVar9 + 3;
            }
            pbVar11[1] = bVar2;
            if (bVar18) {
              pbVar11 = pbVar11 + 2;
            }
            else {
              bVar2 = pbVar9[2];
            }
            if (!bVar18) {
              pbVar11[2] = bVar2;
              pbVar11 = pbVar11 + 3;
            }
          }
          pbVar13 = param_1 + 1;
          uVar1 = (uint)*param_1;
        }
LAB_00021880:
        if (0x3f < uVar1) {
          pbVar9 = pbVar13;
          uVar14 = (uVar1 >> 5) - 1;
          if ((uVar1 & 0x1f) < 0x1c) {
            pbVar9 = pbVar13 + 1;
            pbVar16 = (byte *)((uVar1 & 0x1f) * 0x40 + 1 + (uint)(*pbVar13 >> 2));
            uVar14 = (uVar1 >> 5) - 1;
          }
LAB_000218a6:
          pbVar5 = (byte *)(uVar14 + 2);
          if (param_3 + ((int)pbVar10 - (int)pbVar11) < pbVar5) goto LAB_00021b6c;
          pbVar13 = pbVar11 + -(int)pbVar12;
          if (pbVar13 < pbVar16) {
            pbVar3 = pbVar16 + -(int)pbVar13;
            if (param_7 < pbVar3) goto LAB_00021b9a;
            pbVar6 = param_6 + ((int)pbVar13 - (int)pbVar16);
            if (pbVar3 < pbVar5) {
              memcpy(pbVar11,pbVar6,(size_t)pbVar3);
              pbVar6 = pbVar11 + (int)(pbVar3 + -1);
              pbVar7 = pbVar12;
              do {
                pbVar8 = pbVar7 + 1;
                pbVar6 = pbVar6 + 1;
                *pbVar6 = *pbVar7;
                pbVar7 = pbVar8;
              } while (pbVar8 != pbVar12 + (int)(pbVar5 + ((int)pbVar13 - (int)pbVar16)));
              pbVar3 = pbVar11 + (int)(pbVar5 + ((int)pbVar13 - (int)pbVar16) + (int)pbVar3);
              goto LAB_0002182e;
            }
          }
          else {
            pbVar6 = pbVar11 + -(int)pbVar16;
            if (pbVar16 < pbVar5) {
              pbVar13 = pbVar11 + -1;
              pbVar3 = pbVar6;
              do {
                pbVar7 = pbVar3 + 1;
                pbVar13 = pbVar13 + 1;
                *pbVar13 = *pbVar3;
                pbVar3 = pbVar7;
              } while (pbVar7 != pbVar6 + (int)pbVar5);
              pbVar3 = pbVar11 + (int)pbVar5;
              goto LAB_0002182e;
            }
          }
          pbVar3 = pbVar11 + (int)pbVar5;
          memcpy(pbVar11,pbVar6,(size_t)pbVar5);
          goto LAB_0002182e;
        }
        if (0x1f < uVar1) {
          uVar14 = uVar1 & 0x1f;
          if (uVar14 == 0) {
            pbVar16 = pbVar13;
            iVar4 = 0;
            while( true ) {
              pbVar13 = pbVar16 + 1;
              if (*pbVar16 != 0) break;
              if (iVar4 == -0x1ff) goto LAB_00021b6c;
              pbVar16 = pbVar13;
              iVar4 = iVar4 + 0xff;
              if (pbVar15 == pbVar13) goto LAB_00021918;
            }
            uVar14 = iVar4 + *pbVar16 + 0x1f;
            if ((uint)((int)pbVar15 - (int)pbVar13) < 2) goto LAB_00021918;
          }
          pbVar9 = pbVar13 + 2;
          pbVar16 = (byte *)((uint)*pbVar13 * 0x40 + 1 + (uint)(pbVar13[1] >> 2));
          goto LAB_000218a6;
        }
        if (0xf < uVar1) {
          uVar14 = uVar1 & 7;
          if (uVar14 == 0) {
            pbVar16 = pbVar13;
            iVar4 = 0;
            while( true ) {
              pbVar13 = pbVar16 + 1;
              if (*pbVar16 != 0) break;
              if (iVar4 == -0x1ff) goto LAB_00021b6c;
              pbVar16 = pbVar13;
              iVar4 = iVar4 + 0xff;
              if (pbVar15 == pbVar13) goto LAB_00021918;
            }
            uVar14 = iVar4 + *pbVar16 + 7;
            if ((uint)((int)pbVar15 - (int)pbVar13) < 2) goto LAB_00021918;
          }
          pbVar9 = pbVar13 + 2;
          iVar4 = (uint)(pbVar13[1] >> 2) + (uint)*pbVar13 * 0x40 + (uVar1 & 8) * 0x800;
          if (iVar4 == 0) {
            *param_4 = (int)pbVar11 - (int)pbVar12;
            if (pbVar15 == pbVar9) {
              return 0;
            }
            if (pbVar15 < pbVar9) {
              return 0xfffffffc;
            }
            return 0xfffffff8;
          }
          pbVar16 = (byte *)(iVar4 + 0x4000);
          goto LAB_000218a6;
        }
        pbVar9 = pbVar13 + 1;
        uVar1 = uVar1 * 0x40 + (uint)(*pbVar13 >> 2);
        pbVar16 = (byte *)(uVar1 + 1);
        if (param_3 + ((int)pbVar10 - (int)pbVar11) < (byte *)0x2) goto LAB_00021b6c;
        pbVar13 = pbVar11 + -(int)pbVar12;
        if (pbVar13 < pbVar16) {
          pbVar3 = pbVar16 + -(int)pbVar13;
          if (param_7 < pbVar3) goto LAB_00021b9a;
          pbVar5 = param_6 + ((int)pbVar13 - (int)pbVar16);
          if ((byte *)0x1 < pbVar3) goto LAB_00021b64;
          memcpy(pbVar11,pbVar5,(size_t)pbVar3);
          iVar4 = ((int)pbVar13 - (int)pbVar16) + 2;
          pbVar13 = pbVar11 + (int)(pbVar3 + -1);
          pbVar5 = pbVar12;
          do {
            pbVar6 = pbVar5 + 1;
            pbVar13 = pbVar13 + 1;
            *pbVar13 = *pbVar5;
            pbVar5 = pbVar6;
          } while (pbVar6 != pbVar12 + iVar4);
          pbVar3 = pbVar11 + (int)(pbVar3 + iVar4);
        }
        else {
          uVar1 = ~uVar1;
          pbVar5 = pbVar11 + uVar1;
          if (pbVar16 == (byte *)0x1) {
            pbVar3 = pbVar11 + 2;
            *pbVar11 = pbVar11[uVar1];
            pbVar11[1] = pbVar5[1];
          }
          else {
LAB_00021b64:
            pbVar3 = pbVar11 + 2;
            *(undefined2 *)pbVar11 = *(undefined2 *)pbVar5;
          }
        }
        goto LAB_0002182e;
      }
      goto LAB_00021b6e;
    }
  }
  iVar4 = 0;
LAB_0002191a:
  *param_4 = iVar4;
  return 0xfffffffc;
code_r0x000218f2:
  if (uVar1 == 0) {
    uVar1 = 0;
    pbVar9 = pbVar13;
    while( true ) {
      pbVar13 = pbVar9 + 1;
      if (*pbVar9 != 0) break;
      uVar1 = uVar1 + 0xff;
      pbVar9 = pbVar13;
      if (pbVar15 == pbVar13 || 0xfffffe01 < uVar1) goto LAB_00021918;
    }
    uVar1 = uVar1 + *pbVar9 + 0xf;
  }
  if (param_3 + ((int)pbVar10 - (int)pbVar11) < (byte *)(uVar1 + 3)) {
LAB_00021b6c:
    pbVar12 = pbVar11 + -(int)pbVar12;
    goto LAB_00021b6e;
  }
  if ((uint)((int)pbVar15 - (int)pbVar13) < uVar1 + 6) {
LAB_00021918:
    iVar4 = (int)pbVar11 - (int)pbVar12;
    goto LAB_0002191a;
  }
  pbVar3 = pbVar13 + 4;
  pbVar9 = pbVar11 + 4;
  *(undefined4 *)pbVar11 = *(undefined4 *)pbVar13;
  uVar14 = uVar1 - 1;
  if (uVar14 != 0) {
    if (uVar14 < 4) {
      pbVar11 = pbVar11 + 3;
      pbVar5 = pbVar3;
      do {
        pbVar6 = pbVar5 + 1;
        pbVar11 = pbVar11 + 1;
        *pbVar11 = *pbVar5;
        pbVar5 = pbVar6;
      } while (pbVar6 != pbVar13 + (int)(uVar1 + 3));
      pbVar3 = pbVar3 + uVar14;
      pbVar9 = pbVar9 + uVar14;
    }
    else {
      uVar1 = uVar1 - 5 >> 2;
      pbVar13 = pbVar3;
      pbVar5 = pbVar9;
      do {
        pbVar6 = pbVar5 + 4;
        *(undefined4 *)pbVar5 = *(undefined4 *)pbVar13;
        pbVar13 = pbVar13 + 4;
        pbVar5 = pbVar6;
      } while (pbVar6 != pbVar11 + (uVar1 + 2) * 4);
      iVar17 = uVar14 + uVar1 * -4 + -4;
      iVar4 = (uVar1 + 1) * 4;
      pbVar9 = pbVar9 + iVar4;
      pbVar3 = pbVar3 + iVar4;
      if (iVar17 != 0) {
        pbVar11 = pbVar9 + -1;
        pbVar5 = pbVar3 + iVar17;
        pbVar13 = pbVar3;
        do {
          pbVar3 = pbVar13 + 1;
          pbVar11 = pbVar11 + 1;
          *pbVar11 = *pbVar13;
          pbVar13 = pbVar3;
        } while (pbVar3 != pbVar5);
        pbVar9 = pbVar9 + iVar17;
      }
    }
  }
  goto LAB_000217da;
}
