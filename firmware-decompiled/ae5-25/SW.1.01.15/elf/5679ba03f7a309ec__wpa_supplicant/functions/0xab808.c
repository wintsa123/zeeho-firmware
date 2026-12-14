// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000b060e。
// 名称：FUN_000ab808
// 地址：0xab808
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000ab808(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 local_c;

  local_c = 0x10;
  local_14 = param_1;
  uStack_10 = param_3;
  FUN_000b060e(1,&local_14,&local_c,param_2,param_1);
  return;
}
