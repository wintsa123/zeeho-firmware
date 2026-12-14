// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000746aa。
// 名称：FUN_00070240
// 地址：0x70240
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00070240(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 local_c;

  local_c = 0x10;
  local_14 = param_1;
  uStack_10 = param_3;
  FUN_000746aa(1,&local_14,&local_c,param_2,param_1);
  return;
}
