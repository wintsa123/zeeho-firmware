// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0019e67c、memcpy、FUN_001b429c，读写参数对象字段，返回处理结果。
// 名称：FUN_001a9ef8
// 地址：0x1a9ef8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001a9ef8(int param_1)

{
  *(undefined4 *)(param_1 + 0x578) = stdout;
  *(undefined4 *)(param_1 + 0x57c) = stdin;
  *(undefined4 *)(param_1 + 0x568) = stderr;
  *(code **)(param_1 + 0x5c0) = fwrite;
  *(undefined4 *)(param_1 + 0x5a8) = 0;
  *(code **)(param_1 + 0x5cc) = fread;
  *(undefined4 *)(param_1 + 0x5f8) = 0;
  *(undefined4 *)(param_1 + 0x5fc) = 0;
  *(byte *)(param_1 + 0xa6c) = *(byte *)(param_1 + 0xa6c) & 0xfc;
  *(undefined4 *)(param_1 + 0x600) = 0;
  *(undefined4 *)(param_1 + 0x604) = 0;
  *(undefined4 *)(param_1 + 0x630) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x634) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x5b0) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x5b4) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x574) = 0;
  *(undefined4 *)(param_1 + 0x8b8) = 0;
  *(undefined4 *)(param_1 + 0x7fc) = 1;
  *(undefined4 *)(param_1 + 0xa14) = 1;
  *(undefined4 *)(param_1 + 0x58c) = 1;
  *(undefined4 *)(param_1 + 0x590) = 1;
  *(undefined4 *)(param_1 + 0x8bc) = 0x3c;
  *(undefined4 *)(param_1 + 0x8b4) = 5;
  *(undefined4 *)(param_1 + 0x59c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x594) = 5;
  *(byte *)(param_1 + 0xa6d) = *(byte *)(param_1 + 0xa6d) | 0x40;
  FUN_0019e67c(param_1 + 0x668,param_1);
  *(undefined4 *)(param_1 + 0x8fc) = 0xffffffff;
  *(byte *)(param_1 + 0x82c) = *(byte *)(param_1 + 0x82c) | 0xb;
  memcpy((void *)(param_1 + 0x85c),(void *)(param_1 + 0x804),0x58);
  *(undefined4 *)(param_1 + 0x8f4) = 0x1a4;
  *(undefined4 *)(param_1 + 0x8f8) = 0x1ed;
  *(undefined4 *)(param_1 + 0xa0c) = 0xf;
  *(undefined4 *)(param_1 + 0xa08) = 0xffffffff;
  FUN_001b429c();
  *(undefined4 *)(param_1 + 0xa1c) = 0;
  *(undefined4 *)(param_1 + 0xa20) = 0;
  *(undefined4 *)(param_1 + 0xa34) = 0x3c;
  *(undefined4 *)(param_1 + 0xa30) = 0x3c;
  *(undefined4 *)(param_1 + 0xa24) = 0;
  *(undefined4 *)(param_1 + 0xa38) = 5;
  *(byte *)(param_1 + 0xa70) = *(byte *)(param_1 + 0xa70) & 0x1f;
  *(byte *)(param_1 + 0xa71) = *(byte *)(param_1 + 0xa71) | 3;
  *(byte *)(param_1 + 0xa6f) = *(byte *)(param_1 + 0xa6f) | 0x40;
  *(undefined4 *)(param_1 + 0xa3c) = 1000;
  *(byte *)(param_1 + 0xa6c) = *(byte *)(param_1 + 0xa6c) | 0x10;
  *(undefined4 *)(param_1 + 0x8c0) = 0x4000;
  *(undefined4 *)(param_1 + 0x8c4) = 0x10000;
  *(undefined4 *)(param_1 + 0x61c) = 200;
  *(undefined4 *)(param_1 + 0xa54) = 60000;
  *(undefined4 *)(param_1 + 0x624) = 0x76;
  *(byte *)(param_1 + 0xa72) = *(byte *)(param_1 + 0xa72) & 0xef;
  *(undefined4 *)(param_1 + 0x800) = 2;
  return 0;
}
