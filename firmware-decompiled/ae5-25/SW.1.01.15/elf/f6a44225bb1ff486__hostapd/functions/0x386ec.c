// 功能：功能未能确认；函数体调用了 FUN_0003869e。
// 名称：FUN_000386ec
// 地址：0x386ec
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_000386ec(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_c;

  local_c = param_4;
  FUN_0003869e(param_1,param_2,&local_c,param_3,param_4,param_2,param_3);
  return local_c;
}
