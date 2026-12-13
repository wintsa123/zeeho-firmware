// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000aa37a
// 地址：0xaa37a
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_000aa37a(int param_1,int param_2)

{
  thunk_EXT_FUN_1007c902();
  if (*(char *)(param_2 + 0x29) == '\0') {
    FUN_000a0012(*(undefined4 *)(param_1 + 0x10));
  }
  return;
}
