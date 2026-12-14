// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_000e39d4、FUN_000e538c，使用字符串 "ThreadRegistry"，读写参数对象字段。
// 名称：FUN_000edae0
// 地址：0xedae0
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 *
FUN_000edae0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;

  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[3] = param_5;
  param_1[2] = param_4;
  FUN_000e39d4();
  *(undefined8 *)(param_1 + 0x12) = 0;
  param_1[0x10] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  uVar1 = FUN_000e538c(param_1[1] << 2,"ThreadRegistry",0);
  param_1[0x1a] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1b] = 0;
  param_1[0x17] = uVar1;
  return param_1;
}
