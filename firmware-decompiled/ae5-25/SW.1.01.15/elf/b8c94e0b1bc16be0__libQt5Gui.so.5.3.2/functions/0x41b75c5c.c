// 功能：功能未能确认；可见调用方 QBlitterPaintEngine::drawPolygon。
// 名称：FUN_41b75c5c
// 地址：0x41b75c5c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b75c5c(int param_1,undefined4 param_2)

{
  undefined4 extraout_r2;
  int iVar1;
  undefined4 local_c;

  iVar1 = param_1;
  local_c = param_2;
  FUN_41b75bd8(param_1 + 0xc);
  local_c = 1;
  FUN_41b75c3e(param_1,&local_c,extraout_r2,1,iVar1);
  return;
}
