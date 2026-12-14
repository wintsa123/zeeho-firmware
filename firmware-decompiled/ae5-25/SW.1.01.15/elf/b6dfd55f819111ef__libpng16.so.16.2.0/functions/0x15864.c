// 功能：内部函数：作为内部辅助例程执行数据处理；调用 png_warning、png_error，使用字符串 "Image width is zero in IHDR"，并访问全局量 LAB_0001588a，根据条件分支处理。
// 名称：FUN_00015864
// 地址：0x15864
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_00015864(int param_1,uint param_2,uint param_3,uint param_4,uint param_5,int param_6,
                 int param_7,int param_8)

{
  bool bVar1;
  uint uVar2;

  if (param_2 == 0) {
    png_warning(param_1,"Image width is zero in IHDR");
    if (param_3 == 0) {
LAB_0001588a:
      bVar1 = true;
      png_warning(param_1,"Image height is zero in IHDR");
      goto LAB_00015896;
    }
LAB_000158a8:
    bVar1 = true;
  }
  else {
    if (param_3 == 0) goto LAB_0001588a;
    bVar1 = false;
LAB_00015896:
    if (*(uint *)(param_1 + 0x3d8) < param_2) {
      png_warning(param_1,"Image width exceeds user limit in IHDR");
      goto LAB_000158a8;
    }
  }
  if (*(uint *)(param_1 + 0x3dc) < param_3) {
    bVar1 = true;
    png_warning(param_1,"Image height exceeds user limit in IHDR");
  }
  if ((int)param_2 < 0) {
    bVar1 = true;
    png_warning(param_1,"Invalid image width in IHDR");
  }
  if ((int)param_3 < 0) {
    bVar1 = true;
    png_warning(param_1,"Invalid image height in IHDR");
  }
  if (0x1fffff8e < param_2) {
    png_warning(param_1,"Width is too large for libpng to process pixels");
  }
  if ((0x10 < param_4) || (-1 < (int)((0x10116U >> (param_4 & 0xff)) << 0x1f))) {
    bVar1 = true;
    png_warning(param_1,"Invalid bit depth in IHDR");
  }
  uVar2 = param_5 & 0xfffffffb;
  if ((uVar2 == 1) || (6 < param_5)) {
    bVar1 = true;
    png_warning(param_1,"Invalid color type in IHDR");
  }
  if (param_5 == 3) {
    if (8 < (int)param_4) {
LAB_000159b6:
      bVar1 = true;
      png_warning(param_1,"Invalid color type/bit depth combination in IHDR");
    }
  }
  else if (((uVar2 == 2) || (param_5 == 4)) && ((int)param_4 < 8)) goto LAB_000159b6;
  if (1 < param_6) {
    bVar1 = true;
    png_warning(param_1,"Unknown interlace method in IHDR");
  }
  if (param_7 != 0) {
    bVar1 = true;
    png_warning(param_1,"Unknown compression method in IHDR");
  }
  if (*(int *)(param_1 + 0x1bc) << 0x13 < 0) {
    if (*(int *)(param_1 + 0x3b0) != 0) {
      png_warning(param_1,"MNG features are not allowed in a PNG datastream");
      goto LAB_0001596c;
    }
    if (param_8 == 0) goto LAB_000159d6;
  }
  else {
LAB_0001596c:
    if ((param_8 == 0) ||
       (((*(int *)(param_1 + 0x3b0) << 0x1d < 0 && (param_8 == 0x40)) &&
        ((-1 < *(int *)(param_1 + 0x1bc) << 0x13 && (uVar2 == 2)))))) {
LAB_000159d6:
      if (!bVar1) {
        return;
      }
      goto LAB_00015992;
    }
  }
  png_warning(param_1,"Unknown filter method in IHDR");
  if (*(int *)(param_1 + 0x1bc) << 0x13 < 0) {
    png_warning(param_1,"Invalid filter method in IHDR");
  }
LAB_00015992:
                    /* WARNING: Subroutine does not return */
  png_error(param_1,"Invalid IHDR data");
}
