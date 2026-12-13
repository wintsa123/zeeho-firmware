// 功能：QPainterPathStroker：设置 CapStyle。
// 名称：setCapStyle
// 地址：0x41b8fbfc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainterPathStroker::setCapStyle(Qt::PenCapStyle) */

void __thiscall QPainterPathStroker::setCapStyle(QPainterPathStroker *this,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)this;
  uVar1 = QStroker::joinModeForCap(param_2);
  *(undefined4 *)(iVar2 + 0x40) = uVar1;
  return;
}
