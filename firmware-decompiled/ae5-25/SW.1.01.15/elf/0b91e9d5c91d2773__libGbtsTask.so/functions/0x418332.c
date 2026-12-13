// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00418332
// 地址：0x418332
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00418332(undefined4 param_1,undefined4 param_2)

{
  _DAT_78880000 = param_2;
  thunk_EXT_FUN_b4031004(param_1,param_2);
  FUN_00418268(param_1,param_2);
  return;
}
