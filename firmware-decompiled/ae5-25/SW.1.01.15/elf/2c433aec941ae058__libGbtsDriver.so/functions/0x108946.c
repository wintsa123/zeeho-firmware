// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00108946
// 地址：0x108946
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_00108946(int param_1)

{
  if (0x1c < *(byte *)(param_1 + 0x105)) {
    *(undefined1 *)(param_1 + 0x105) = 0x1c;
  }
  DAT_0005788c = *(undefined2 *)(param_1 + 0x2c0);
  DAT_0005788e = 0;
  DAT_00057892 = 0;
  DAT_00057890 = 0;
  return;
}
