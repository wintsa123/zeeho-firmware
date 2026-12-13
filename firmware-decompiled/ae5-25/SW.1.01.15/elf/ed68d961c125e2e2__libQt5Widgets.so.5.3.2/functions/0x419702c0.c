// 功能：功能未能确认；可见调用方 QGraphicsScene::update。
// 名称：FUN_419702c0
// 地址：0x419702c0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_419702c0(int param_1)

{
  if (*(float *)(param_1 + 8) <= 0.0) {
    return true;
  }
  return *(float *)(param_1 + 0xc) <= 0.0;
}
