// 功能：实现 av_ripemd_init：初始化、分配或创建对象并建立所需关联；根据条件分支处理，读写参数对象字段，使用常量 0x100、0x67452301、0xefcdab89，返回处理结果。
// 名称：av_ripemd_init
// 地址：0x1872c
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4 av_ripemd_init(undefined1 *param_1,int param_2)

{
  *param_1 = (char)(param_2 >> 5);
  if (param_2 == 0x100) {
    *(undefined4 *)(param_1 + 0x50) = 0x67452301;
    *(undefined4 *)(param_1 + 0x54) = 0xefcdab89;
    *(undefined4 *)(param_1 + 0x7c) = 0x2c341;
    *(undefined4 *)(param_1 + 0x58) = 0x98badcfe;
    *(undefined4 *)(param_1 + 0x5c) = 0x10325476;
    *(undefined4 *)(param_1 + 0x60) = 0x76543210;
    *(undefined4 *)(param_1 + 100) = 0xfedcba98;
    *(undefined4 *)(param_1 + 0x68) = 0x89abcdef;
    *(undefined4 *)(param_1 + 0x6c) = 0x1234567;
    param_1[0x78] = 1;
  }
  else if (param_2 < 0x101) {
    if (param_2 == 0x80) {
      *(undefined4 *)(param_1 + 0x50) = 0x67452301;
      *(undefined4 *)(param_1 + 0x54) = 0xefcdab89;
      *(undefined4 *)(param_1 + 0x7c) = 0x2c341;
      *(undefined4 *)(param_1 + 0x58) = 0x98badcfe;
      *(undefined4 *)(param_1 + 0x5c) = 0x10325476;
      param_1[0x78] = 0;
    }
    else {
      if (param_2 != 0xa0) {
        return 0xffffffff;
      }
      *(undefined4 *)(param_1 + 0x7c) = 0x2cfe9;
      *(undefined4 *)(param_1 + 0x50) = 0x67452301;
      *(undefined4 *)(param_1 + 0x54) = 0xefcdab89;
      param_1[0x78] = 0;
      *(undefined4 *)(param_1 + 0x58) = 0x98badcfe;
      *(undefined4 *)(param_1 + 0x5c) = 0x10325476;
      *(undefined4 *)(param_1 + 0x60) = 0xc3d2e1f0;
    }
  }
  else {
    if (param_2 != 0x140) {
      return 0xffffffff;
    }
    *(undefined4 *)(param_1 + 0x50) = 0x67452301;
    *(undefined4 *)(param_1 + 0x54) = 0xefcdab89;
    *(undefined4 *)(param_1 + 0x7c) = 0x2cfe9;
    *(undefined4 *)(param_1 + 0x58) = 0x98badcfe;
    *(undefined4 *)(param_1 + 0x5c) = 0x10325476;
    *(undefined4 *)(param_1 + 0x60) = 0xc3d2e1f0;
    *(undefined4 *)(param_1 + 100) = 0x76543210;
    *(undefined4 *)(param_1 + 0x68) = 0xfedcba98;
    *(undefined4 *)(param_1 + 0x6c) = 0x89abcdef;
    *(undefined4 *)(param_1 + 0x70) = 0x1234567;
    *(undefined4 *)(param_1 + 0x74) = 0x3c2d1e0f;
    param_1[0x78] = 1;
  }
  *(undefined8 *)(param_1 + 8) = 0;
  return 0;
}
