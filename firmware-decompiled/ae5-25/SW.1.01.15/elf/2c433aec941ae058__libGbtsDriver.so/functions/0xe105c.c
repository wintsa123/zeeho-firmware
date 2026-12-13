// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000e105c
// 地址：0xe105c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_000e105c(void)

{
  if ((int)((uint)DAT_00000779 << 0x1e) < 0) {
    (*(code *)&SUB_72734300)();
    return;
  }
  thunk_EXT_FUN_1007a9c4();
  return;
}
