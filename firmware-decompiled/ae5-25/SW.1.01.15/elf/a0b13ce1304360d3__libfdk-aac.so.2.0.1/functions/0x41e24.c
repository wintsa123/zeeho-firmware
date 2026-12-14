// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a8b30、FUN_0003acac，读写参数对象字段，返回处理结果。
// 名称：FUN_00041e24
// 地址：0x41e24
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00041e24(undefined4 param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  FUN_000a8b30(*param_2,0x1000,param_3,param_4,param_4);
  FUN_0003acac(param_2 + 0x30c,(param_3 - 0x17U & 0xffffffef) == 0);
  return 0;
}
