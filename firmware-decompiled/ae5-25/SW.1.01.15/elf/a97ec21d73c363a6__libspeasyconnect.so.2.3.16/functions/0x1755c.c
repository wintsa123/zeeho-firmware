// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000165cc，读写参数对象字段。
// 名称：FUN_0001755c
// 地址：0x1755c
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

void FUN_0001755c(int param_1,undefined4 param_2,undefined4 param_3)

{
  int local_c;
  undefined4 uStack_8;

  local_c = param_1 + 4;
  uStack_8 = param_3;
  FUN_000165cc(param_1 + 0x20,&local_c,param_3,local_c,param_1);
  return;
}
