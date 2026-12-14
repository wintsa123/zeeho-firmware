// 功能：实现 av_sha512_init：初始化、分配或创建对象并建立所需关联；根据条件分支处理，读写参数对象字段，使用常量 0x180、0xc1059ed8、0xcbbb9d5d，返回处理结果。
// 名称：av_sha512_init
// 地址：0x189d0
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4 av_sha512_init(undefined1 *param_1,int param_2)

{
  *param_1 = (char)(param_2 >> 6);
  if (param_2 == 0x180) {
    *(undefined4 *)(param_1 + 0x90) = 0xc1059ed8;
    *(undefined4 *)(param_1 + 0x94) = 0xcbbb9d5d;
    *(undefined4 *)(param_1 + 0x98) = 0x367cd507;
    *(undefined4 *)(param_1 + 0x9c) = 0x629a292a;
    *(undefined4 *)(param_1 + 0xa0) = 0x3070dd17;
    *(undefined4 *)(param_1 + 0xa4) = 0x9159015a;
    *(undefined4 *)(param_1 + 0xa8) = 0xf70e5939;
    *(undefined4 *)(param_1 + 0xac) = 0x152fecd8;
    *(undefined4 *)(param_1 + 0xb0) = 0xffc00b31;
    *(undefined4 *)(param_1 + 0xb4) = 0x67332667;
    *(undefined4 *)(param_1 + 0xb8) = 0x68581511;
    *(undefined4 *)(param_1 + 0xbc) = 0x8eb44a87;
    *(undefined4 *)(param_1 + 0xc0) = 0x64f98fa7;
    *(undefined4 *)(param_1 + 0xc4) = 0xdb0c2e0d;
    *(undefined4 *)(param_1 + 200) = 0xbefa4fa4;
    *(undefined4 *)(param_1 + 0xcc) = 0x47b5481d;
  }
  else if (param_2 < 0x181) {
    if (param_2 == 0xe0) {
      *(undefined4 *)(param_1 + 0x90) = 0x19544da2;
      *(undefined4 *)(param_1 + 0x94) = 0x8c3d37c8;
      *(undefined4 *)(param_1 + 0x98) = 0x89dcd4d6;
      *(undefined4 *)(param_1 + 0x9c) = 0x73e19966;
      *(undefined4 *)(param_1 + 0xa0) = 0x32ff9c82;
      *(undefined4 *)(param_1 + 0xa4) = 0x1dfab7ae;
      *(undefined4 *)(param_1 + 0xa8) = 0x582f9fcf;
      *(undefined4 *)(param_1 + 0xac) = 0x679dd514;
      *(undefined4 *)(param_1 + 0xb0) = 0x7bd44da8;
      *(undefined4 *)(param_1 + 0xb4) = 0xf6d2b69;
      *(undefined4 *)(param_1 + 0xb8) = 0x4c48942;
      *(undefined4 *)(param_1 + 0xbc) = 0x77e36f73;
      *(undefined4 *)(param_1 + 0xc0) = 0x6a1d36c8;
      *(undefined4 *)(param_1 + 0xc4) = 0x3f9d85a8;
      *(undefined4 *)(param_1 + 200) = 0x91d692a1;
      *(undefined4 *)(param_1 + 0xcc) = 0x1112e6ad;
    }
    else {
      if (param_2 != 0x100) {
        return 0xffffffff;
      }
      *(undefined4 *)(param_1 + 0x90) = 0xfc2bf72c;
      *(undefined4 *)(param_1 + 0x94) = 0x22312194;
      *(undefined4 *)(param_1 + 0x98) = 0xc84c64c2;
      *(undefined4 *)(param_1 + 0x9c) = 0x9f555fa3;
      *(undefined4 *)(param_1 + 0xa0) = 0x6f53b151;
      *(undefined4 *)(param_1 + 0xa4) = 0x2393b86b;
      *(undefined4 *)(param_1 + 0xa8) = 0x5940eabd;
      *(undefined4 *)(param_1 + 0xac) = 0x96387719;
      *(undefined4 *)(param_1 + 0xb0) = 0xa88effe3;
      *(undefined4 *)(param_1 + 0xb4) = 0x96283ee2;
      *(undefined4 *)(param_1 + 0xb8) = 0x53863992;
      *(undefined4 *)(param_1 + 0xbc) = 0xbe5e1e25;
      *(undefined4 *)(param_1 + 0xc0) = 0x2c85b8aa;
      *(undefined4 *)(param_1 + 0xc4) = 0x2b0199fc;
      *(undefined4 *)(param_1 + 200) = 0x81c52ca2;
      *(undefined4 *)(param_1 + 0xcc) = 0xeb72ddc;
    }
  }
  else {
    if (param_2 != 0x200) {
      return 0xffffffff;
    }
    *(undefined4 *)(param_1 + 0x90) = 0xf3bcc908;
    *(undefined4 *)(param_1 + 0x94) = 0x6a09e667;
    *(undefined4 *)(param_1 + 0x98) = 0x84caa73b;
    *(undefined4 *)(param_1 + 0x9c) = 0xbb67ae85;
    *(undefined4 *)(param_1 + 0xa0) = 0xfe94f82b;
    *(undefined4 *)(param_1 + 0xa4) = 0x3c6ef372;
    *(undefined4 *)(param_1 + 0xa8) = 0x5f1d36f1;
    *(undefined4 *)(param_1 + 0xac) = 0xa54ff53a;
    *(undefined4 *)(param_1 + 0xb0) = 0xade682d1;
    *(undefined4 *)(param_1 + 0xb4) = 0x510e527f;
    *(undefined4 *)(param_1 + 0xb8) = 0x2b3e6c1f;
    *(undefined4 *)(param_1 + 0xbc) = 0x9b05688c;
    *(undefined4 *)(param_1 + 0xc0) = 0xfb41bd6b;
    *(undefined4 *)(param_1 + 0xc4) = 0x1f83d9ab;
    *(undefined4 *)(param_1 + 200) = 0x137e2179;
    *(undefined4 *)(param_1 + 0xcc) = 0x5be0cd19;
  }
  *(undefined8 *)(param_1 + 8) = 0;
  return 0;
}
