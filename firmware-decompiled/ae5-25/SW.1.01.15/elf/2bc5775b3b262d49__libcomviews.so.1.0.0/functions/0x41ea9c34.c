// 功能：返回 QR 版本 7-40 的 18 位版本信息位串，范围外返回 0。
// 名称：QRspec_getVersionPattern
// 地址：0x41ea9c34
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 QRspec_getVersionPattern(int param_1)

{
  if (param_1 - 7U < 0x22) {
    return *(undefined4 *)(&DAT_41eb2f60 + (param_1 - 7U) * 4);
  }
  return 0;
}
