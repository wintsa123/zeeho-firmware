// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a8b30，读写参数对象字段。
// 名称：FUN_00021a60
// 地址：0x21a60
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00021a60(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  param_1[0x480] = 0;
  FUN_000a8b30(param_1 + 0x481,6,param_3,param_1 + 0x480,param_4);
  *param_1 = param_2;
  *(undefined2 *)((int)param_1 + 0x120a) = 0x666;
  *(char *)(param_1 + 0x40e) = (char)param_3;
  param_1[0x40f] = 0;
  param_1[0x483] = 0x399a4000;
  *(undefined1 *)((int)param_1 + 0x1039) = 0xff;
  *(undefined1 *)(param_1 + 0x410) = 1;
  param_1[0x411] = 0;
  FUN_000a8b30(param_1 + 1,0x1000);
  param_1[0x401] = 0;
  param_1[0x413] = 0x7fffffff;
  param_1[0x402] = 0;
  param_1[0x403] = 0;
  param_1[0x404] = 0;
  param_1[0x405] = 0;
  param_1[0x406] = 1;
  param_1[0x407] = 1;
  param_1[0x408] = 0;
  param_1[0x409] = 0;
  param_1[0x40a] = 0;
  param_1[0x40b] = 0;
  param_1[0x40c] = 0;
  param_1[0x40d] = 0;
  return;
}
