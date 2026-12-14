// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00030544、FUN_000526ac，读写参数对象字段。
// 名称：FUN_000528cc
// 地址：0x528cc
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000528cc(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_00030544();
  FUN_000526ac(param_1,uVar1,param_1 + 200,param_2,param_3,param_1 + 0x108);
  return;
}
