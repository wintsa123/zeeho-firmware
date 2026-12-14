// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002de48、FUN_0002c744、FUN_0002cf84。
// 名称：FUN_0002de90
// 地址：0x2de90
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0002de90(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_14 [2];

  local_20 = param_3;
  uStack_1c = param_4;
  FUN_0002de48(param_1,0x4d,1,&local_20,0xfffffff3);
  local_14[0] = param_2;
  FUN_0002c744(param_1,1,local_14);
  FUN_0002cf84(param_1,0x57,1,1,0);
  return;
}
