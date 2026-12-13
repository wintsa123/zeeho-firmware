// 功能：功能未能确认；函数体调用了 FUN_00038638。
// 名称：FUN_000386dc
// 地址：0x386dc
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_000386dc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_c;
  undefined4 uStack_8;

  local_c = param_2;
  uStack_8 = param_3;
  FUN_00038638(param_1,param_2,&local_c,param_4,param_1);
  return local_c;
}
