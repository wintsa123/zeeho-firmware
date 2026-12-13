// 功能：功能未能确认；函数体调用了 FUN_000094d8。
// 名称：FUN_00009868
// 地址：0x9868
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 FUN_00009868(undefined1 *param_1,int param_2,undefined4 param_3)

{
  undefined4 local_20;
  undefined1 *local_1c;
  undefined1 *local_18;
  undefined1 *local_14;

  local_14 = param_1 + param_2 + -1;
  *param_1 = 0;
  local_20 = 0;
  local_1c = param_1;
  local_18 = param_1;
  FUN_000094d8(&local_20,param_3);
  return local_20;
}
