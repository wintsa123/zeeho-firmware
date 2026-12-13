// 功能：QPainterPathStroker：设置 JoinStyle。
// 名称：setJoinStyle
// 地址：0x41b8fc12
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainterPathStroker::setJoinStyle(Qt::PenJoinStyle) */

void __thiscall QPainterPathStroker::setJoinStyle(QPainterPathStroker *this,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)this;
  uVar1 = QStroker::joinModeForJoin(param_2);
  *(undefined4 *)(iVar2 + 0x44) = uVar1;
  return;
}
