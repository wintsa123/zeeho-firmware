// 功能：内部函数：作为内部辅助例程执行数据处理；调用 png_error、png_warning、png_save_uint_32、FUN_42068a74，使用字符串 "Invalid bit depth for grayscale image"，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_42068ad8
// 地址：0x42068ad8
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_42068ad8(int param_1,int param_2,undefined4 param_3,uint param_4,uint param_5,int param_6,
                 int param_7,uint param_8)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [4];
  char local_28;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  undefined1 local_24;

  switch(param_5) {
  case 0:
    switch(param_4) {
    case 1:
    case 2:
    case 4:
    case 8:
    case 0x10:
      goto switchD_42068b24_caseD_1;
    default:
                    /* WARNING: Subroutine does not return */
      png_error(param_1,"Invalid bit depth for grayscale image");
    }
  default:
                    /* WARNING: Subroutine does not return */
    png_error(param_1,"Invalid image color type specified");
  case 2:
    if ((param_4 - 8 & 0xfffffff7) != 0) {
                    /* WARNING: Subroutine does not return */
      png_error(param_1,"Invalid bit depth for RGB image");
    }
    *(undefined1 *)(param_1 + 0x29b) = 3;
    break;
  case 3:
    if ((8 < param_4) || ((1 << (param_4 & 0xff) & 0x116U) == 0)) {
                    /* WARNING: Subroutine does not return */
      png_error(param_1,"Invalid bit depth for paletted image");
    }
switchD_42068b24_caseD_1:
    *(undefined1 *)(param_1 + 0x29b) = 1;
    break;
  case 4:
    if ((param_4 - 8 & 0xfffffff7) != 0) {
                    /* WARNING: Subroutine does not return */
      png_error(param_1,"Invalid bit depth for grayscale+alpha image");
    }
    *(undefined1 *)(param_1 + 0x29b) = 2;
    break;
  case 6:
    if ((param_4 - 8 & 0xfffffff7) != 0) {
                    /* WARNING: Subroutine does not return */
      png_error(param_1,"Invalid bit depth for RGBA image");
    }
    *(undefined1 *)(param_1 + 0x29b) = 4;
  }
  if (param_6 != 0) {
    png_warning(param_1,"Invalid compression type specified");
  }
  if (((*(int *)(param_1 + 0x39c) << 0x1d < 0) && (-1 < *(int *)(param_1 + 0x1bc) << 0x13)) &&
     (param_7 == 0x40 && (param_5 & 0xfffffffb) == 2)) {
    uVar5 = 0x40;
  }
  else {
    uVar5 = 0;
    if (param_7 != 0) {
      uVar5 = 0;
      png_warning(param_1,"Invalid filter type specified");
    }
  }
  if (param_8 < 2) {
    uVar6 = (undefined1)param_8;
  }
  else {
    uVar6 = 1;
    png_warning(param_1,"Invalid interlace type specified");
  }
  cVar1 = (char)param_4;
  *(int *)(param_1 + 0x248) = param_2;
  *(undefined4 *)(param_1 + 0x24c) = param_3;
  bVar2 = cVar1 * *(char *)(param_1 + 0x29b);
  *(undefined1 *)(param_1 + 0x3c0) = 0;
  *(char *)(param_1 + 0x29c) = *(char *)(param_1 + 0x29b);
  *(char *)(param_1 + 0x298) = cVar1;
  *(char *)(param_1 + 0x299) = cVar1;
  *(char *)(param_1 + 0x297) = (char)param_5;
  uVar3 = (uint)bVar2;
  *(byte *)(param_1 + 0x29a) = bVar2;
  *(undefined1 *)(param_1 + 0x294) = uVar6;
  uVar4 = uVar3;
  if (7 < uVar3) {
    uVar4 = (uint)(bVar2 >> 3);
  }
  *(undefined1 *)(param_1 + 0x3a0) = uVar5;
  if (uVar3 < 8) {
    uVar4 = param_2 * uVar4 + 7 >> 3;
  }
  else {
    uVar4 = param_2 * uVar4;
  }
  *(int *)(param_1 + 0x254) = param_2;
  *(uint *)(param_1 + 600) = uVar4;
  png_save_uint_32(auStack_30,param_2);
  png_save_uint_32(auStack_2c,param_3);
  local_26 = 0;
  local_28 = cVar1;
  local_27 = (char)param_5;
  local_25 = uVar5;
  local_24 = uVar6;
  FUN_42068a74(param_1,0x49484452,auStack_30,0xd);
  if (*(char *)(param_1 + 0x296) == '\0') {
    if ((*(char *)(param_1 + 0x297) == '\x03') || (*(byte *)(param_1 + 0x298) < 8)) {
      *(undefined1 *)(param_1 + 0x296) = 8;
    }
    else {
      *(undefined1 *)(param_1 + 0x296) = 0xf8;
    }
  }
  *(undefined4 *)(param_1 + 0x1bc) = 1;
  return;
}
