// 功能：功能未能确认；可见对 QMapDataBase::freeNodeAndRebalance 的调用。
// 名称：ungrabGesture
// 地址：0x4195cc14
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsObject::ungrabGesture(Qt::GestureType) */

void __thiscall QGraphicsObject::ungrabGesture(QGraphicsObject *this,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  QMapNodeBase *pQVar3;
  int iVar4;
  QGraphicsObject *pQVar5;
  undefined4 local_1c;

  iVar4 = *(int *)(this + 0xc);
  iVar2 = 0;
  pQVar5 = this;
  local_1c = param_2;
  FUN_418748ac(iVar4 + 0xa0);
  while( true ) {
    pQVar3 = *(QMapNodeBase **)(iVar4 + 0xa0);
    iVar1 = FUN_419605f4(pQVar3,&local_1c);
    if (iVar1 == 0) break;
    iVar2 = iVar2 + 1;
    QMapDataBase::freeNodeAndRebalance(pQVar3);
  }
  if ((iVar2 != 0) && (iVar2 = *(int *)(*(int *)(this + 0xc) + 0x3c), iVar2 != 0)) {
    FUN_41967c56(*(undefined4 *)(iVar2 + 4),this + 8,local_1c,iVar2,pQVar5);
  }
  return;
}
