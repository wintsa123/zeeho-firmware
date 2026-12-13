// 功能：功能未能确认；可见调用方 QSplitter::moveSplitter。
// 名称：FUN_418f4248
// 地址：0x418f4248
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

byte FUN_418f4248(int param_1,int param_2)

{
  byte bVar1;

  bVar1 = *(byte *)(param_2 + 0x14) & 6;
  if (bVar1 == 4) {
    return *(byte *)(param_1 + 0x136) & 1;
  }
  if ((*(byte *)(param_2 + 0x14) & 6) != 0) {
    bVar1 = 1;
  }
  return bVar1;
}
