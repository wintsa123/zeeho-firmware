// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003e15c2
// 地址：0x3e15c2
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003e15c2(void)

{
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_18 = _DAT_cd09000a;
  local_c = _DAT_cd090016;
  local_10 = _DAT_cd090012;
  local_14 = _DAT_cd09000e;
  thunk_EXT_FUN_b4031004(&local_18);
  thunk_EXT_FUN_b4031002();
  return;
}
