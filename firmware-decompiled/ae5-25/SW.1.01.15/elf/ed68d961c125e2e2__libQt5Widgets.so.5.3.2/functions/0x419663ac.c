// 功能：功能未能确认；可见对 QPainter::save、QPathClipper::pathToRect 的调用。
// 名称：FUN_419663ac
// 地址：0x419663ac
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419663ac(undefined4 param_1,int *param_2)

{
  int iVar1;
  QPainterPath aQStack_2c [4];
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  QPainter::save();
  uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_28 = 0;
  (**(code **)(*param_2 + 0x10))(aQStack_2c,param_2);
  iVar1 = QPathClipper::pathToRect(aQStack_2c,(QRectF *)&local_28);
  if (iVar1 == 0) {
    QPainter::setClipPath(param_1,aQStack_2c,2);
  }
  else {
    QPainter::setClipRect(param_1,(QRectF *)&local_28);
  }
  QPainterPath::~QPainterPath(aQStack_2c);
  return;
}
