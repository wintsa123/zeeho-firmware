// 功能：功能未能确认；函数体调用了 FUN_0001aaac。
// 名称：FUN_0001aabe
// 地址：0x1aabe
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001aabe(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  FUN_0001aaac(param_1 + 1,param_2 + 1);
  return param_1;
}
