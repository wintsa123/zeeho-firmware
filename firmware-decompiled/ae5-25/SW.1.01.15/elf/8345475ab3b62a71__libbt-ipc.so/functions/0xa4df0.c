// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000a4df0
// 地址：0xa4df0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_000a4df0(void)

{
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  char *local_c;

  local_18 = 0x30000;
  local_c = "hids";
  local_10 = 0x30003;
  local_14 = 0x30000;
  thunk_EXT_FUN_10046c90(&local_18);
  thunk_EXT_FUN_1003d498();
  return;
}
