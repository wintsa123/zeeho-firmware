// 功能：实现 av_sha_init：初始化、分配或创建对象并建立所需关联；根据条件分支处理，读写参数对象字段，使用常量 0xc1059ed8、0x367cd507、0x2fa71，返回处理结果。
// 名称：av_sha_init
// 地址：0x188b4
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4 av_sha_init(undefined1 *param_1,int param_2)

{
  *param_1 = (char)(param_2 >> 5);
  if (param_2 == 0xe0) {
    *(undefined4 *)(param_1 + 0x50) = 0xc1059ed8;
    *(undefined4 *)(param_1 + 0x54) = 0x367cd507;
    *(undefined4 *)(param_1 + 0x70) = 0x2fa71;
    *(undefined4 *)(param_1 + 0x58) = 0x3070dd17;
    *(undefined4 *)(param_1 + 0x5c) = 0xf70e5939;
    *(undefined4 *)(param_1 + 0x60) = 0xffc00b31;
    *(undefined4 *)(param_1 + 100) = 0x68581511;
    *(undefined4 *)(param_1 + 0x68) = 0x64f98fa7;
    *(undefined4 *)(param_1 + 0x6c) = 0xbefa4fa4;
  }
  else if (param_2 == 0x100) {
    *(undefined4 *)(param_1 + 0x50) = 0x6a09e667;
    *(undefined4 *)(param_1 + 0x54) = 0xbb67ae85;
    *(undefined4 *)(param_1 + 0x70) = 0x2fa71;
    *(undefined4 *)(param_1 + 0x58) = 0x3c6ef372;
    *(undefined4 *)(param_1 + 0x5c) = 0xa54ff53a;
    *(undefined4 *)(param_1 + 0x60) = 0x510e527f;
    *(undefined4 *)(param_1 + 100) = 0x9b05688c;
    *(undefined4 *)(param_1 + 0x68) = 0x1f83d9ab;
    *(undefined4 *)(param_1 + 0x6c) = 0x5be0cd19;
  }
  else {
    if (param_2 != 0xa0) {
      return 0xffffffff;
    }
    *(undefined4 *)(param_1 + 0x50) = 0x67452301;
    *(undefined4 *)(param_1 + 0x54) = 0xefcdab89;
    *(undefined4 *)(param_1 + 0x70) = 0x2ea5d;
    *(undefined4 *)(param_1 + 0x58) = 0x98badcfe;
    *(undefined4 *)(param_1 + 0x5c) = 0x10325476;
    *(undefined4 *)(param_1 + 0x60) = 0xc3d2e1f0;
  }
  *(undefined8 *)(param_1 + 8) = 0;
  return 0;
}
