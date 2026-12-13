// 功能：功能未能确认；函数体调用了 FUN_000c4c52。
// 名称：FUN_000c4ca0
// 地址：0xc4ca0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000c4ca0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_c;

  local_c = param_4;
  FUN_000c4c52(param_1,param_2,&local_c,param_3,param_4,param_2,param_3);
  return local_c;
}
