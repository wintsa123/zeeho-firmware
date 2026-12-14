// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004362c，使用字符串 "avcodec_decode_audio4"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000436c4
// 地址：0x436c4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000436c4(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;

  *(undefined4 *)(param_1 + 0x50c) = 2;
  *(undefined4 *)(param_1 + 0xa20) = 2;
  *(undefined4 *)(param_1 + 0x510) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xa24) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x514) = 0xfffffffe;
  *(undefined4 *)(param_1 + 0xa28) = 0xfffffffe;
  *(undefined4 *)(param_1 + 0x1964) = 0x96;
  *(undefined4 *)(param_1 + 0x195c) = 3;
  *(undefined4 *)(param_1 + 0x1960) = 0x32;
  *(undefined4 *)(param_1 + 0xf34) = 3;
  *(undefined4 *)(param_1 + 0x1448) = 2;
  *(undefined4 *)(param_1 + 0x144c) = 0x32;
  *(undefined4 *)(param_1 + 0x1450) = 100;
  *(undefined4 *)(param_1 + 0xf38) = 0xf;
  *(undefined4 *)(param_1 + 0xf3c) = 0x2d;
  FUN_0004362c(param_1 + 0x1968,8,param_3,0);
  if (param_2 != 0) {
    uVar1 = 3;
  }
  else {
    uVar1 = 2;
  }
  FUN_0004362c("avcodec_decode_audio4" + param_1 + 2,uVar1,param_3,param_2 != 0);
  return;
}
