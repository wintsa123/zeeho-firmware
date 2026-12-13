// 功能：功能未能确认；可见调用方 QBlitterPaintEngine::drawPolygon。
// 名称：FUN_41b75d04
// 地址：0x41b75d04
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b75d04(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_14;
  undefined4 uStack_10;

  local_14 = param_2;
  uStack_10 = param_3;
  FUN_41b75c78();
  *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_1 + 0x10);
  FUN_41b75bd8(param_1 + 0xc,param_2);
  local_14 = 0;
  FUN_41b75c3e(param_1,&local_14);
  return;
}
