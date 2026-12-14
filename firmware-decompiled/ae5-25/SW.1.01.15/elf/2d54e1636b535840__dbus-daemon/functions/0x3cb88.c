// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003cb2c、FUN_0003c778。
// 名称：FUN_0003cb88
// 地址：0x3cb88
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0003cb88(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  uVar1 = FUN_0003cb2c(param_2);
  FUN_0003c778(param_1,uVar1,param_3,param_4);
  return;
}
