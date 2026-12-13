// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000dc984
// 地址：0xdc984
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_000dc984(void)

{
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined *local_c;

  local_18 = 0x447a4a0f;
  local_c = &DAT_0010aa6a;
  local_10 = 0x87f0e8bd;
  local_14 = 0x47988a10;
  thunk_EXT_FUN_10046c90(&local_18);
  thunk_EXT_FUN_1003d498();
  return;
}
