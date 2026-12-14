// 功能：内部函数：作为内部辅助例程执行数据处理；调用 png_warning、png_error，使用字符串 "Image width is zero in IHDR"，并访问全局量 LAB_42055b0e，根据条件分支处理。
// 名称：FUN_42055ad8
// 地址：0x42055ad8
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_42055ad8(int param_1,uint param_2,uint param_3,uint param_4,uint param_5,int param_6,
                 int param_7,int param_8)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;

  bVar3 = (int)param_2 < 0;
  if (param_2 == 0) {
    bVar3 = true;
    png_warning(param_1,"Image width is zero in IHDR");
LAB_42055b0e:
    if (param_2 <= *(uint *)(param_1 + 0x3c4)) goto LAB_42055b18;
LAB_42055c24:
    bVar3 = true;
    png_warning(param_1,"Image width exceeds user limit in IHDR");
    if (param_3 != 0) goto LAB_42055b20;
LAB_42055c38:
    bVar3 = true;
    png_warning(param_1,"Image height is zero in IHDR");
    if (0x10 < param_4) goto LAB_42055c4c;
LAB_42055b36:
    if (-1 < (int)((0x10116U >> (param_4 & 0xff)) << 0x1f)) goto LAB_42055c4c;
  }
  else {
    if (bVar3) {
      png_warning(param_1,"Invalid image width in IHDR");
    }
    if ((param_2 + 7 & 0xfffffff8) < 0x1ffffff9) goto LAB_42055b0e;
    bVar3 = true;
    png_warning(param_1,"Image width is too large for this architecture");
    if (*(uint *)(param_1 + 0x3c4) < param_2) goto LAB_42055c24;
LAB_42055b18:
    if (param_3 == 0) goto LAB_42055c38;
LAB_42055b20:
    if ((int)param_3 < 0) {
      bVar3 = true;
      png_warning(param_1,"Invalid image height in IHDR");
      uVar1 = *(uint *)(param_1 + 0x3c8);
    }
    else {
      uVar1 = *(uint *)(param_1 + 0x3c8);
    }
    if (uVar1 < param_3) {
      bVar3 = true;
      png_warning(param_1,"Image height exceeds user limit in IHDR");
    }
    if (param_4 < 0x11) goto LAB_42055b36;
LAB_42055c4c:
    bVar3 = true;
    png_warning(param_1,"Invalid bit depth in IHDR");
  }
  uVar1 = param_5 & 0xfffffffb;
  if ((uVar1 == 1) || (6 < param_5)) {
    bVar3 = true;
    png_warning(param_1,"Invalid color type in IHDR");
  }
  if ((8 < (int)param_4 && param_5 == 3) || ((uVar1 == 2 || param_5 == 4 && ((int)param_4 < 8)))) {
    bVar3 = true;
    png_warning(param_1,"Invalid color type/bit depth combination in IHDR");
  }
  if (1 < param_6) {
    bVar3 = true;
    png_warning(param_1,"Unknown interlace method in IHDR");
  }
  if (param_7 != 0) {
    bVar3 = true;
    png_warning(param_1,"Unknown compression method in IHDR");
  }
  if (*(int *)(param_1 + 0x1bc) << 0x13 < 0) {
    if (*(int *)(param_1 + 0x39c) != 0) {
      png_warning(param_1,"MNG features are not allowed in a PNG datastream");
      goto LAB_42055bc6;
    }
    if (param_8 != 0) {
LAB_42055be4:
      png_warning(param_1,"Unknown filter method in IHDR");
      if (*(int *)(param_1 + 0x1bc) << 0x13 < 0) {
        png_warning(param_1,"Invalid filter method in IHDR");
      }
      goto LAB_42055bf6;
    }
  }
  else {
LAB_42055bc6:
    if (param_8 != 0) {
      uVar2 = ((*(uint *)(param_1 + 0x39c) ^ 4) & 7) >> 2;
      if (param_8 != 0x40) {
        uVar2 = 1;
      }
      if (((uVar2 != 0) || (*(int *)(param_1 + 0x1bc) << 0x13 < 0)) || (uVar1 != 2))
      goto LAB_42055be4;
    }
  }
  if (!bVar3) {
    return;
  }
LAB_42055bf6:
                    /* WARNING: Subroutine does not return */
  png_error(param_1,"Invalid IHDR data");
}
