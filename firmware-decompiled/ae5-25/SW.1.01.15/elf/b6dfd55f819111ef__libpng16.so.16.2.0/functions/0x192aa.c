// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00019274、FUN_00016d46、encoding、png_error，使用字符串 "color-map index out of range"，并访问全局量 LAB_000192ee，根据条件分支处理。
// 名称：FUN_000192aa
// 地址：0x192aa
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_000192aa(undefined4 *param_1,uint param_2,uint param_3,uint param_4,uint param_5,
                 uint param_6,int param_7)

{
  bool bVar1;
  char *pcVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;

  puVar6 = (undefined4 *)*param_1;
  if ((puVar6[4] & 4) == 0) {
    iVar10 = 1;
  }
  else {
    iVar10 = 2;
  }
  if ((int)(puVar6[4] << 0x1e) < 0) {
    bVar1 = false;
  }
  else if (param_3 == param_4) {
    bVar1 = false;
    if (param_3 != param_5) {
      bVar1 = true;
    }
  }
  else {
    bVar1 = true;
  }
  if (0xff < param_2) {
    puVar6 = (undefined4 *)*puVar6;
    pcVar2 = "color-map index out of range";
    goto LAB_000192ee;
  }
  if (param_7 == 3) {
    if (param_1[8] == 0) {
      FUN_00019274(param_1);
    }
    param_7 = param_1[8];
    if (param_7 == 3) {
      uVar3 = param_1[9];
      param_3 = FUN_00016d46(param_3 * 0x101);
      param_4 = FUN_00016d46(param_4 * 0x101,uVar3);
      param_5 = FUN_00016d46(param_5 * 0x101,uVar3);
      if ((!bVar1) && (iVar10 != 2)) {
        uVar4 = param_3 * 0xff >> 0xf;
        uVar9 = param_4 * 0xff >> 0xf;
        param_3 = ((uint)*(ushort *)(&DAT_00028324 + uVar4 * 2) +
                   ((uint)(byte)(&DAT_00028124)[uVar4] * (param_3 * 0x1fe0000 >> 0x11) >> 0xc) &
                  0xffff) >> 8;
        uVar4 = param_5 * 0xff >> 0xf;
        param_4 = ((uint)*(ushort *)(&DAT_00028324 + uVar9 * 2) +
                   ((param_4 * 0x1fe0000 >> 0x11) * (uint)(byte)(&DAT_00028124)[uVar9] >> 0xc) &
                  0xffff) >> 8;
        param_5 = ((uint)*(ushort *)(&DAT_00028324 + uVar4 * 2) +
                   ((param_5 * 0x1fe0000 >> 0x11) * (uint)(byte)(&DAT_00028124)[uVar4] >> 0xc) &
                  0xffff) >> 8;
        goto LAB_000193e8;
      }
    }
    else {
      if (param_7 != 4) goto LAB_0001946c;
      param_3 = param_3 * 0x101;
      param_4 = param_4 * 0x101;
      param_5 = param_5 * 0x101;
    }
LAB_00019358:
    param_6 = param_6 * 0x101;
  }
  else {
LAB_0001946c:
    if (param_7 == 1) {
      if ((!bVar1) && (iVar10 != 2)) goto LAB_000193e8;
      param_3 = (uint)(ushort)(&DAT_00028724)[param_3];
      param_4 = (uint)(ushort)(&DAT_00028724)[param_4];
      param_5 = (uint)(ushort)(&DAT_00028724)[param_5];
      goto LAB_00019358;
    }
    if (param_7 != 2) {
      if (iVar10 != param_7) {
        puVar6 = (undefined4 *)*puVar6;
        pcVar2 = "bad encoding (internal error)";
LAB_000192ee:
                    /* WARNING: Subroutine does not return */
        png_error(*puVar6,pcVar2);
      }
      goto LAB_000193e8;
    }
  }
  if (bVar1) {
    iVar8 = param_5 * 0x93e + param_3 * 0x1b38 + param_4 * 0x5b8a;
    if (iVar10 == 2) {
      param_5 = iVar8 + 0x4000U >> 0xf;
    }
    else {
      uVar9 = iVar8 + 0x80;
      uVar4 = ((uVar9 & 0xffffff00) - (uVar9 >> 8)) + 0x40;
      uVar9 = uVar4 >> 0x16;
      param_5 = ((uint)*(ushort *)(&DAT_00028324 + uVar9 * 2) +
                 (((uVar4 & 0x3fffff) >> 7) * (uint)(byte)(&DAT_00028124)[uVar9] >> 0xc) & 0xffff)
                >> 8;
    }
    param_4 = param_5;
    param_3 = param_5;
  }
  else if (iVar10 == 1) {
    uVar4 = param_3 * 0xff >> 0xf;
    param_6 = param_6 * 0xff + 0x807f >> 0x10;
    uVar9 = param_4 * 0xff >> 0xf;
    param_3 = ((uint)*(ushort *)(&DAT_00028324 + uVar4 * 2) +
               ((uint)(byte)(&DAT_00028124)[uVar4] * (param_3 * 0x1fe0000 >> 0x11) >> 0xc) & 0xffff)
              >> 8;
    uVar4 = param_5 * 0xff >> 0xf;
    param_4 = ((uint)*(ushort *)(&DAT_00028324 + uVar9 * 2) +
               ((param_4 * 0x1fe0000 >> 0x11) * (uint)(byte)(&DAT_00028124)[uVar9] >> 0xc) & 0xffff)
              >> 8;
    param_5 = ((uint)*(ushort *)(&DAT_00028324 + uVar4 * 2) +
               ((param_5 * 0x1fe0000 >> 0x11) * (uint)(byte)(&DAT_00028124)[uVar4] >> 0xc) & 0xffff)
              >> 8;
  }
LAB_000193e8:
  uVar4 = puVar6[4];
  uVar7 = uVar4 & 0x21;
  uVar5 = uVar4 & 3;
  uVar9 = (uint)(uVar7 == 0x21);
  iVar8 = uVar5 * param_2 + param_2;
  uVar4 = uVar4 >> 3 & 2;
  if (iVar10 == 2) {
    iVar10 = param_1[3] + iVar8 * 2;
    if (uVar5 != 2) {
      if (uVar5 != 3) {
        if (uVar5 == 1) {
          *(short *)(iVar10 + (uint)(uVar7 != 0x21) * 2) = (short)param_6;
        }
        if (param_6 < 0xffff) {
          if (param_6 == 0) {
            param_4 = 0;
          }
          else {
            param_4 = (param_6 * param_4 + 0x7fff) / 0xffff;
          }
        }
        *(short *)(iVar10 + uVar9 * 2) = (short)param_4;
        return;
      }
      if (uVar7 == 0x21) {
        iVar8 = 0;
      }
      else {
        iVar8 = 6;
      }
      *(short *)(iVar10 + iVar8) = (short)param_6;
    }
    if (param_6 < 0xffff) {
      if (param_6 == 0) {
        param_5 = 0;
        param_4 = 0;
        param_3 = 0;
      }
      else {
        param_5 = (param_6 * param_5 + 0x7fff) / 0xffff;
        param_4 = (param_6 * param_4 + 0x7fff) / 0xffff;
        param_3 = (param_6 * param_3 + 0x7fff) / 0xffff;
      }
    }
    *(short *)(iVar10 + ((uVar4 ^ 2) + uVar9) * 2) = (short)param_5;
    *(short *)(iVar10 + (uVar9 + 1) * 2) = (short)param_4;
    *(short *)(iVar10 + (uVar9 + uVar4) * 2) = (short)param_3;
  }
  else {
    iVar8 = param_1[3] + iVar8;
    if (uVar5 != 2) {
      if (uVar5 != 3) {
        if (uVar5 == 1) {
          *(char *)(iVar8 + (uint)(uVar7 != 0x21)) = (char)param_6;
        }
        *(char *)(iVar8 + uVar9) = (char)param_4;
        return;
      }
      if (uVar7 == 0x21) {
        iVar10 = 0;
      }
      else {
        iVar10 = 3;
      }
      *(char *)(iVar8 + iVar10) = (char)param_6;
    }
    iVar8 = iVar8 + uVar9;
    *(char *)(iVar8 + (uVar4 ^ 2)) = (char)param_5;
    *(char *)(iVar8 + 1) = (char)param_4;
    *(char *)(iVar8 + uVar4) = (char)param_3;
  }
  return;
}
