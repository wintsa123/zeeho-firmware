// 功能：内部函数：作为内部辅助例程执行数据处理；调用 png_warning、png_save_uint_32、FUN_0002580a、png_error，使用字符串 "Invalid bit depth for grayscale image"，并访问全局量 LAB_0002589a，按多分支选择处理路径。
// 名称：FUN_00025862
// 地址：0x25862
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_00025862(int param_1,int param_2,undefined4 param_3,uint param_4,uint param_5,int param_6,
                 int param_7,uint param_8)

{
  char *pcVar1;
  undefined1 uVar2;
  uint uVar3;
  uint uVar4;
  int iStack_30;
  int iStack_2c;
  uint3 local_28;
  undefined1 local_25;
  uint local_24;

  iStack_30 = param_1;
  iStack_2c = param_2;
  _local_28 = param_3;
  local_24 = param_4;
  switch(param_5) {
  case 0:
    if ((0x10 < param_4) || ((1 << (param_4 & 0xff) & 0x10116U) == 0)) {
      pcVar1 = "Invalid bit depth for grayscale image";
      break;
    }
    goto LAB_0002589a;
  default:
    pcVar1 = "Invalid image color type specified";
    break;
  case 2:
    if ((param_4 != 8) && (param_4 != 0x10)) {
      pcVar1 = "Invalid bit depth for RGB image";
      break;
    }
    uVar2 = 3;
    goto LAB_0002589c;
  case 3:
    if ((8 < param_4) || ((1 << (param_4 & 0xff) & 0x116U) == 0)) {
      pcVar1 = "Invalid bit depth for paletted image";
      break;
    }
LAB_0002589a:
    uVar2 = 1;
LAB_0002589c:
    *(undefined1 *)(param_1 + 0x2a3) = uVar2;
    if (param_6 != 0) {
      png_warning(param_1,"Invalid compression type specified");
    }
    if (((((-1 < *(int *)(param_1 + 0x3b0) << 0x1d) || (*(int *)(param_1 + 0x1bc) << 0x13 < 0)) ||
         ((param_5 & 0xfffffffb) != 2)) || (param_7 != 0x40)) && (param_7 != 0)) {
      param_7 = 0;
      png_warning(param_1,"Invalid filter type specified");
    }
    if (1 < param_8) {
      param_8 = 1;
      png_warning(param_1,"Invalid interlace type specified");
    }
    *(undefined1 *)(param_1 + 0x3d4) = 0;
    *(int *)(param_1 + 0x248) = param_2;
    *(undefined4 *)(param_1 + 0x24c) = param_3;
    uVar3 = (int)(short)((ushort)param_4 & 0xff) * (int)(short)(ushort)*(byte *)(param_1 + 0x2a3);
    *(byte *)(param_1 + 0x2a4) = *(byte *)(param_1 + 0x2a3);
    uVar2 = (undefined1)param_4;
    *(undefined1 *)(param_1 + 0x2a0) = uVar2;
    *(char *)(param_1 + 0x29f) = (char)param_5;
    *(char *)(param_1 + 0x29c) = (char)param_8;
    uVar4 = uVar3 & 0xff;
    *(char *)(param_1 + 0x2a2) = (char)uVar3;
    *(char *)(param_1 + 0x3b4) = (char)param_7;
    uVar3 = uVar4;
    if (7 < uVar4) {
      uVar3 = uVar4 >> 3;
    }
    *(undefined1 *)(param_1 + 0x2a1) = uVar2;
    if (uVar4 < 8) {
      uVar3 = param_2 * uVar3 + 7 >> 3;
    }
    else {
      uVar3 = param_2 * uVar3;
    }
    *(int *)(param_1 + 0x254) = param_2;
    *(uint *)(param_1 + 600) = uVar3;
    png_save_uint_32(&iStack_30,param_2);
    png_save_uint_32(&iStack_2c,param_3);
    _local_28 = CONCAT13((char)param_7,(uint3)CONCAT11((char)param_5,uVar2));
    local_24 = CONCAT31(local_24._1_3_,(char)param_8);
    FUN_0002580a(param_1,0x49484452,&iStack_30,0xd);
    if (*(char *)(param_1 + 0x29e) == '\0') {
      if ((*(char *)(param_1 + 0x29f) == '\x03') || (*(byte *)(param_1 + 0x2a0) < 8)) {
        uVar2 = 8;
      }
      else {
        uVar2 = 0xf8;
      }
      *(undefined1 *)(param_1 + 0x29e) = uVar2;
    }
    *(undefined4 *)(param_1 + 0x1bc) = 1;
    return;
  case 4:
    if ((param_4 == 8) || (param_4 == 0x10)) {
      uVar2 = 2;
      goto LAB_0002589c;
    }
    pcVar1 = "Invalid bit depth for grayscale+alpha image";
    break;
  case 6:
    if ((param_4 == 8) || (param_4 == 0x10)) {
      uVar2 = 4;
      goto LAB_0002589c;
    }
    pcVar1 = "Invalid bit depth for RGBA image";
  }
                    /* WARNING: Subroutine does not return */
  png_error(param_1,pcVar1);
}
