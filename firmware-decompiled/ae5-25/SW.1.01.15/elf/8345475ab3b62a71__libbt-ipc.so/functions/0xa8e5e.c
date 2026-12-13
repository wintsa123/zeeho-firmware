// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000a8e5e
// 地址：0xa8e5e
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_000a8e5e(int param_1)

{
  dword dVar1;

  dVar1 = (*(code *)0x7a13780a)();
  (&__DT_REL[0xb3].r_offset)[*(byte *)(param_1 + 0xad)] = dVar1;
  thunk_EXT_FUN_1005da6c(param_1);
  return;
}
