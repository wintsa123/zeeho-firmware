// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00306608、FUN_003060d8，读写参数对象字段。
// 名称：FUN_003067fc
// 地址：0x3067fc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003067fc(undefined4 param_1,int param_2,int param_3)

{
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [92];

  FUN_00306608(auStack_80,param_2 + param_3 * -2,param_3,0x34,0x14,6);
  FUN_003060d8(param_1,auStack_70);
  return;
}
