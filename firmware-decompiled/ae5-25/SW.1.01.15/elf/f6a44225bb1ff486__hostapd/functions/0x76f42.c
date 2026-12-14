// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00076f2c。
// 名称：FUN_00076f42
// 地址：0x76f42
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00076f42(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_10;
  undefined4 uStack_c;

  local_10 = param_3;
  uStack_c = param_2;
  FUN_00076f2c(param_1,1,&uStack_c,&local_10,param_4,param_2);
  return;
}
