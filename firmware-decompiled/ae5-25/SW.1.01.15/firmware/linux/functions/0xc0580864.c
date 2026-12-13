// 功能：功能未能确认；可见对 UnsignedSaturate、UnsignedDoesSaturate 的调用。
// 名称：_rgb2yuv_by_pixel
// 地址：0xc0580864
// 组件：Linux
// 反编译器：Ghidra 12.2

void _rgb2yuv_by_pixel(uint param_1,int *param_2,int *param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  uVar4 = param_1 & 0xff;
  uVar3 = (param_1 & 0xffffff) >> 0x10;
  uVar2 = (param_1 & 0xffff) >> 8;
  *param_2 = ((int)(uVar3 * 0x42 + uVar4 * 0x19 + 0x80 + uVar2 * 0x81) >> 8) + 0x10;
  *param_3 = ((int)(uVar2 * -0x4a + uVar3 * -0x26 + uVar4 * 0x70 + 0x80) >> 8) + 0x80;
  *param_4 = ((int)(uVar2 * -0x5e + uVar3 * 0x70 + uVar4 * -0x12 + 0x80) >> 8) + 0x80;
  iVar1 = UnsignedSaturate(*param_2,8);
  UnsignedDoesSaturate(*param_2,8);
  *param_2 = iVar1;
  iVar1 = UnsignedSaturate(*param_3,8);
  UnsignedDoesSaturate(*param_3,8);
  *param_3 = iVar1;
  iVar1 = UnsignedSaturate(*param_4,8);
  UnsignedDoesSaturate(*param_4,8);
  *param_4 = iVar1;
  return;
}
