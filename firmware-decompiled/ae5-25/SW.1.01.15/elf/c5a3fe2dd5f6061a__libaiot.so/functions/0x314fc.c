// 功能：实现 mbedtls_sha512_starts_ret：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xf3bcc908、0x6a09e667、0x84caa73b，返回处理结果。
// 名称：mbedtls_sha512_starts_ret
// 地址：0x314fc
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 mbedtls_sha512_starts_ret(undefined8 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  *param_1 = 0;
  param_1[1] = 0;
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 2) = 0xf3bcc908;
    *(undefined4 *)((int)param_1 + 0x14) = 0x6a09e667;
    *(undefined4 *)(param_1 + 3) = 0x84caa73b;
    *(undefined4 *)((int)param_1 + 0x1c) = 0xbb67ae85;
    *(undefined4 *)(param_1 + 4) = 0xfe94f82b;
    *(undefined4 *)((int)param_1 + 0x24) = 0x3c6ef372;
    *(undefined4 *)(param_1 + 5) = 0x5f1d36f1;
    *(undefined4 *)((int)param_1 + 0x2c) = 0xa54ff53a;
    *(undefined4 *)(param_1 + 6) = 0xade682d1;
    *(undefined4 *)((int)param_1 + 0x34) = 0x510e527f;
    *(undefined4 *)(param_1 + 7) = 0x2b3e6c1f;
    *(undefined4 *)((int)param_1 + 0x3c) = 0x9b05688c;
    *(undefined4 *)(param_1 + 8) = 0xfb41bd6b;
    *(undefined4 *)((int)param_1 + 0x44) = 0x1f83d9ab;
    uVar1 = 0x137e2179;
    uVar2 = 0x5be0cd19;
  }
  else {
    *(undefined4 *)(param_1 + 2) = 0xc1059ed8;
    *(undefined4 *)((int)param_1 + 0x14) = 0xcbbb9d5d;
    *(undefined4 *)(param_1 + 3) = 0x367cd507;
    *(undefined4 *)((int)param_1 + 0x1c) = 0x629a292a;
    *(undefined4 *)(param_1 + 4) = 0x3070dd17;
    *(undefined4 *)((int)param_1 + 0x24) = 0x9159015a;
    *(undefined4 *)(param_1 + 5) = 0xf70e5939;
    *(undefined4 *)((int)param_1 + 0x2c) = 0x152fecd8;
    *(undefined4 *)(param_1 + 6) = 0xffc00b31;
    *(undefined4 *)((int)param_1 + 0x34) = 0x67332667;
    *(undefined4 *)(param_1 + 7) = 0x68581511;
    *(undefined4 *)((int)param_1 + 0x3c) = 0x8eb44a87;
    *(undefined4 *)(param_1 + 8) = 0x64f98fa7;
    *(undefined4 *)((int)param_1 + 0x44) = 0xdb0c2e0d;
    uVar1 = 0xbefa4fa4;
    uVar2 = 0x47b5481d;
  }
  *(undefined4 *)(param_1 + 9) = uVar1;
  *(undefined4 *)((int)param_1 + 0x4c) = uVar2;
  *(int *)(param_1 + 0x1a) = param_2;
  return 0;
}
