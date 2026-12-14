// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007538c。
// 名称：FUN_000753b8
// 地址：0x753b8
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_000753b8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 local_10;
  undefined4 uStack_c;

  local_10 = param_4;
  uStack_c = param_3;
  FUN_0007538c(param_1,param_2,1,&uStack_c,&local_10,param_5);
  return;
}
