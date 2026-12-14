// 功能：内部函数：作为内部辅助例程执行数据处理；调用 png_error、FUN_42059e04、FUN_42057334、encoding，使用字符串 "color-map index out of range"，并访问全局量 DAT_4206be94，根据条件分支处理。
// 名称：FUN_42059f34
// 地址：0x42059f34
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_42059f34(undefined4 *param_1,uint param_2,uint param_3,uint param_4,uint param_5,
                 uint param_6,int param_7)

{
  bool bVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined2 *puVar6;
  undefined1 *puVar7;
  undefined2 *puVar8;
  uint uVar9;
  undefined2 uVar10;
  undefined4 *puVar11;
  uint uVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;

  puVar11 = (undefined4 *)*param_1;
  if ((puVar11[4] & 4) == 0) {
    iVar4 = 1;
  }
  else {
    iVar4 = 2;
  }
  if ((int)(puVar11[4] << 0x1e) < 0) {
    bVar2 = false;
  }
  else if (param_4 == param_5 && param_3 == param_4) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if (0xff < param_2) {
                    /* WARNING: Subroutine does not return */
    png_error(*(undefined4 *)*puVar11,"color-map index out of range");
  }
  if (param_7 == 3) {
    param_7 = param_1[8];
    if (param_7 == 0) {
      FUN_42059e04(param_1);
      param_7 = param_1[8];
    }
    if (param_7 == 3) {
      uVar3 = param_1[9];
      param_3 = FUN_42057334(param_3 * 0x101);
      param_4 = FUN_42057334(param_4 * 0x101,uVar3);
      param_5 = FUN_42057334(param_5 * 0x101,uVar3);
      bVar1 = bVar2;
      if (iVar4 == 2) {
        bVar1 = true;
      }
      if (!bVar1) {
        uVar9 = param_3 * 0xff >> 0xf;
        uVar17 = param_4 * 0xff >> 0xf;
        uVar16 = param_5 * 0xff >> 0xf;
        param_3 = ((uint)*(ushort *)(&DAT_4206be94 + uVar9 * 2) +
                   ((uint)(byte)(&DAT_4206bc94)[uVar9] * (param_3 * 0x1fe0000 >> 0x11) >> 0xc) &
                  0xffff) >> 8;
        param_4 = ((uint)*(ushort *)(&DAT_4206be94 + uVar17 * 2) +
                   ((uint)(byte)(&DAT_4206bc94)[uVar17] * (param_4 * 0x1fe0000 >> 0x11) >> 0xc) &
                  0xffff) >> 8;
        param_5 = ((uint)*(ushort *)(&DAT_4206be94 + uVar16 * 2) +
                   ((uint)(byte)(&DAT_4206bc94)[uVar16] * (param_5 * 0x1fe0000 >> 0x11) >> 0xc) &
                  0xffff) >> 8;
        goto LAB_4205a020;
      }
    }
    else {
      if (param_7 != 4) goto LAB_42059f7c;
      param_3 = param_3 * 0x101;
      param_4 = param_4 * 0x101;
      param_5 = param_5 * 0x101;
    }
    param_6 = param_6 * 0x101;
  }
  else {
LAB_42059f7c:
    if (param_7 == 1) {
      bVar1 = bVar2;
      if (iVar4 == 2) {
        bVar1 = true;
      }
      if (!bVar1) goto LAB_4205a020;
      param_6 = param_6 * 0x101;
      param_3 = (uint)(ushort)(&DAT_4206c294)[param_3];
      param_4 = (uint)(ushort)(&DAT_4206c294)[param_4];
      param_5 = (uint)(ushort)(&DAT_4206c294)[param_5];
    }
    else if (param_7 != 2) {
                    /* WARNING: Subroutine does not return */
      png_error(*(undefined4 *)*puVar11,"bad encoding (internal error)");
    }
  }
  if (bVar2) {
    iVar15 = param_5 * 0x93e + param_3 * 0x1b38 + param_4 * 0x5b8a;
    if (iVar4 == 2) {
      uVar16 = puVar11[4];
      param_4 = iVar15 + 0x4000U >> 0xf;
      param_3 = param_4;
      param_5 = param_4;
      goto LAB_4205a0ea;
    }
    uVar16 = iVar15 + 0x80;
    uVar16 = ((uVar16 & 0xffffff00) - (uVar16 >> 8)) + 0x40;
    uVar17 = uVar16 >> 0x16;
    param_6 = param_6 * 0xff + 0x807f >> 0x10;
    param_4 = ((uint)*(ushort *)(&DAT_4206be94 + uVar17 * 2) +
               ((uint)(byte)(&DAT_4206bc94)[uVar17] * ((uVar16 & 0x3fffff) >> 7) >> 0xc) & 0xffff)
              >> 8;
    param_3 = param_4;
    param_5 = param_4;
  }
  else {
    if (iVar4 != 1) {
      uVar16 = puVar11[4];
LAB_4205a0ea:
      uVar12 = (uint)((uVar16 & 0x21) == 0x21);
      uVar17 = uVar16 >> 3 & 2;
      uVar9 = uVar16 & 3;
      puVar8 = (undefined2 *)(param_1[3] + (uVar9 * param_2 + param_2) * 2);
      uVar13 = (undefined2)param_4;
      if (uVar9 != 2) {
        if (uVar9 != 3) {
          if (uVar9 == 1) {
            puVar8[(uVar16 & 0x21) != 0x21] = (short)param_6;
          }
          if ((param_6 < 0xffff) && (uVar13 = 0, param_6 != 0)) {
            uVar13 = (undefined2)
                     (((uint)((ulonglong)(param_6 * param_4 + 0x7fff) * 0x80008001 >> 0x20) &
                      0x7fffffff) >> 0xf);
          }
          puVar8[uVar12] = uVar13;
          return;
        }
        puVar6 = puVar8 + 3;
        if (uVar12 != 0) {
          puVar6 = puVar8;
        }
        *puVar6 = (short)param_6;
      }
      if (param_6 < 0xffff) {
        if (param_6 == 0) {
          uVar10 = 0;
          uVar14 = 0;
          uVar13 = 0;
        }
        else {
          uVar14 = (undefined2)
                   (((uint)((ulonglong)(param_6 * param_5 + 0x7fff) * 0x80008001 >> 0x20) &
                    0x7fffffff) >> 0xf);
          uVar13 = (undefined2)
                   (((uint)((ulonglong)(param_6 * param_4 + 0x7fff) * 0x80008001 >> 0x20) &
                    0x7fffffff) >> 0xf);
          uVar10 = (undefined2)
                   (((uint)((ulonglong)(param_6 * param_3 + 0x7fff) * 0x80008001 >> 0x20) &
                    0x7fffffff) >> 0xf);
        }
      }
      else {
        uVar14 = (undefined2)param_5;
        uVar10 = (undefined2)param_3;
      }
      puVar8[(uVar17 ^ 2) + uVar12] = uVar14;
      puVar8[uVar12 + 1] = uVar13;
      puVar8[uVar17 + uVar12] = uVar10;
      return;
    }
    uVar16 = param_3 * 0xff >> 0xf;
    uVar9 = param_4 * 0xff >> 0xf;
    uVar17 = param_5 * 0xff >> 0xf;
    param_6 = param_6 * 0xff + 0x807f >> 0x10;
    param_3 = ((uint)*(ushort *)(&DAT_4206be94 + uVar16 * 2) +
               ((uint)(byte)(&DAT_4206bc94)[uVar16] * (param_3 * 0x1fe0000 >> 0x11) >> 0xc) & 0xffff
              ) >> 8;
    param_5 = ((uint)*(ushort *)(&DAT_4206be94 + uVar17 * 2) +
               ((uint)(byte)(&DAT_4206bc94)[uVar17] * (param_5 * 0x1fe0000 >> 0x11) >> 0xc) & 0xffff
              ) >> 8;
    param_4 = ((uint)*(ushort *)(&DAT_4206be94 + uVar9 * 2) +
               ((uint)(byte)(&DAT_4206bc94)[uVar9] * (param_4 * 0x1fe0000 >> 0x11) >> 0xc) & 0xffff)
              >> 8;
  }
LAB_4205a020:
  uVar17 = puVar11[4];
  uVar16 = uVar17 & 3;
  uVar9 = uVar17 & 0x21;
  uVar17 = uVar17 >> 3 & 2;
  uVar12 = (uint)(uVar9 == 0x21);
  puVar7 = (undefined1 *)(uVar16 * param_2 + param_2 + param_1[3]);
  if (uVar16 != 2) {
    if (uVar16 != 3) {
      if (uVar16 == 1) {
        puVar7[uVar9 != 0x21] = (char)param_6;
      }
      puVar7[uVar12] = (char)param_4;
      return;
    }
    if (uVar9 == 0x21) {
      puVar5 = puVar7;
    }
    else {
      puVar5 = puVar7 + 3;
    }
    *puVar5 = (char)param_6;
  }
  puVar7[(uVar17 ^ 2) + uVar12] = (char)param_5;
  puVar7[uVar12 + 1] = (char)param_4;
  puVar7[uVar12 + uVar17] = (char)param_3;
  return;
}
