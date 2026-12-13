// 功能：功能未能确认；检查条件 param_1 < 0x10000。
// 名称：XmlUtf16Encode
// 地址：0x22928
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

undefined4 XmlUtf16Encode(int param_1,ushort *param_2)

{
  if (-1 < param_1) {
    if (param_1 < 0x10000) {
      *param_2 = (ushort)param_1;
      return 1;
    }
    if (param_1 < 0x110000) {
      param_2[1] = ((ushort)param_1 & 0x3ff) + 0xdc00;
      *param_2 = (short)(param_1 + -0x10000 >> 10) + 0xd800;
      return 2;
    }
  }
  return 0;
}
