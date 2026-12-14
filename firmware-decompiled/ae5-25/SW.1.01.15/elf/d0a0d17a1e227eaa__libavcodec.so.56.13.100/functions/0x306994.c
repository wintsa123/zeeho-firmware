// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00306608、FUN_00305624，读写参数对象字段。
// 名称：FUN_00306994
// 地址：0x306994
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00306994(undefined4 param_1,int param_2,int param_3)

{
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [92];

  FUN_00306608(auStack_78,param_2 + param_3 * -2,param_3,0x14,0x14,5);
  FUN_00305624(param_1,auStack_68);
  return;
}
