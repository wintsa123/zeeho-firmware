// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00036100、memcpy、FUN_0005654c，读写参数对象字段，返回处理结果。
// 名称：FUN_0004b98c
// 地址：0x4b98c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0004b98c(int param_1)

{
  *(undefined4 *)(param_1 + 0x124) = stdout;
  *(undefined4 *)(param_1 + 0x128) = stdin;
  *(undefined4 *)(param_1 + 0x118) = stderr;
  *(code **)(param_1 + 0x154) = fwrite;
  *(undefined4 *)(param_1 + 0x460) = 0x5000000;
  *(code **)(param_1 + 0x160) = fread;
  *(undefined4 *)(param_1 + 0x468) = 0x15180;
  *(undefined8 *)(param_1 + 0x1d8) = 0xff;
  *(undefined4 *)(param_1 + 0x144) = 0;
  *(byte *)(param_1 + 0x673) = *(byte *)(param_1 + 0x673) & 0xfe;
  *(undefined8 *)(param_1 + 0x148) = 0xff;
  *(undefined4 *)(param_1 + 0x194) = 0;
  *(undefined1 *)(param_1 + 0x389) = 0;
  *(ushort *)(param_1 + 0x674) = *(ushort *)(param_1 + 0x674) & 0xfa1f | 0x560;
  *(undefined4 *)(param_1 + 0x13c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x61c) = 1;
  *(undefined1 *)(param_1 + 0x490) = 1;
  *(undefined4 *)(param_1 + 0x134) = 1;
  *(undefined4 *)(param_1 + 0x138) = 1;
  *(undefined4 *)(param_1 + 0x464) = 5;
  *(undefined4 *)(param_1 + 0x46c) = 0x3c;
  FUN_00036100(param_1 + 0x208);
  *(byte *)(param_1 + 0x679) = *(byte *)(param_1 + 0x679) & 0xf3 | 0xc;
  *(byte *)(param_1 + 0x3cd) = *(byte *)(param_1 + 0x3cd) & 0xf4 | 0xb;
  memcpy((void *)(param_1 + 0x3f4),(void *)(param_1 + 0x38c),0x68);
  *(undefined4 *)(param_1 + 0x60c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x4a8) = 0x1a4;
  *(undefined4 *)(param_1 + 0x610) = 0xf;
  FUN_0005654c();
  *(undefined4 *)(param_1 + 0x620) = 0;
  *(undefined4 *)(param_1 + 0x624) = 0;
  *(undefined4 *)(param_1 + 0x628) = 0;
  *(undefined4 *)(param_1 + 0x63c) = 0x3c;
  *(undefined4 *)(param_1 + 0x638) = 0x3c;
  *(undefined4 *)(param_1 + 0x640) = 5;
  *(undefined4 *)(param_1 + 0x1cc) = 0;
  *(undefined4 *)(param_1 + 0x470) = 0x4000;
  *(undefined4 *)(param_1 + 0x644) = 1000;
  *(undefined4 *)(param_1 + 0x474) = 0x10000;
  *(undefined4 *)(param_1 + 0x1c0) = 200;
  *(undefined4 *)(param_1 + 0x650) = 60000;
  *(undefined4 *)(param_1 + 0x1c8) = 0x76;
  *(undefined1 *)(param_1 + 0x38a) = 2;
  *(byte *)(param_1 + 0x673) = *(byte *)(param_1 + 0x673) & 0xbb | 4;
  *(uint *)(param_1 + 0x674) = *(uint *)(param_1 + 0x674) & 0x7dfffdff | 0x2000000;
  *(ushort *)(param_1 + 0x678) = *(ushort *)(param_1 + 0x678) & 0xdffc | 2;
  return 0;
}
