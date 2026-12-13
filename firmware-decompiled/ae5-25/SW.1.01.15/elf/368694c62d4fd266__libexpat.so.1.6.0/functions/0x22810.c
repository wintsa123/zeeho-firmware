// 功能：功能未能确认。
// 名称：XmlUtf8Encode
// 地址：0x22810
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

undefined4 XmlUtf8Encode(uint param_1,byte *param_2)

{
  byte bVar1;

  if (-1 < (int)param_1) {
    bVar1 = (byte)param_1;
    if ((int)param_1 < 0x80) {
      *param_2 = bVar1;
      return 1;
    }
    if ((int)param_1 < 0x800) {
      *param_2 = (byte)((int)param_1 >> 6) | 0xc0;
      param_2[1] = bVar1 & 0x3f | 0x80;
      return 2;
    }
    if ((int)param_1 < 0x10000) {
      *param_2 = (byte)((int)param_1 >> 0xc) | 0xe0;
      param_2[1] = (byte)((param_1 & 0xfff) >> 6) | 0x80;
      param_2[2] = bVar1 & 0x3f | 0x80;
      return 3;
    }
    if ((int)param_1 < 0x110000) {
      *param_2 = (byte)((int)param_1 >> 0x12) | 0xf0;
      param_2[1] = (byte)((param_1 & 0x3ffff) >> 0xc) | 0x80;
      param_2[2] = (byte)((param_1 & 0xfff) >> 6) | 0x80;
      param_2[3] = bVar1 & 0x3f | 0x80;
      return 4;
    }
  }
  return 0;
}
