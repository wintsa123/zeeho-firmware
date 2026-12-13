// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000aacfa
// 地址：0xaacfa
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_000aacfa(void)

{
  if ((int)((uint)DAT_00000779 << 0x1e) < 0) {
    FUN_00120010();
    return;
  }
  thunk_EXT_FUN_1007a9c4();
  return;
}
