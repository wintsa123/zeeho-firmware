// 功能：实现 keyReleaseEvent：清理、释放相关资源或注销对象；调用 QGraphicsScene::keyReleaseEvent、FUN_4195ffbe、FUN_41972108、focusItem、QGraphicsItem::isBlockedByModalPanel，操作全局量 LAB_419699d6，根据条件分支处理，包含循环遍历。
// 名称：keyReleaseEvent
// 地址：0x419699a2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsScene::keyReleaseEvent(QKeyEvent*) */

void __thiscall QGraphicsScene::keyReleaseEvent(QGraphicsScene *this,QKeyEvent *param_1)

{
  int iVar1;
  QGraphicsItem *this_00;
  int *piVar2;
  int iVar3;
  int iVar4;

  iVar4 = *(int *)(this + 4);
  iVar3 = iVar4 + 0xd4;
  iVar1 = FUN_4195ffbe(iVar3);
  if (iVar1 == 0) {
    piVar2 = (int *)FUN_41972108(iVar3);
    this_00 = (QGraphicsItem *)*piVar2;
    if (this_00 != (QGraphicsItem *)0x0) goto LAB_419699d6;
  }
  this_00 = (QGraphicsItem *)focusItem(this);
  if (this_00 == (QGraphicsItem *)0x0) {
    param_1[10] = (QKeyEvent)((byte)param_1[10] & 0xfb);
    return;
  }
LAB_419699d6:
  do {
    param_1[10] = (QKeyEvent)((byte)param_1[10] | 4);
    iVar1 = QGraphicsItem::isBlockedByModalPanel((QGraphicsItem **)this_00);
    if (((iVar1 != 0) || (iVar1 = FUN_41969706(iVar4,this_00,param_1), iVar1 == 0)) ||
       ((int)((uint)(byte)param_1[10] << 0x1d) < 0)) {
      return;
    }
    iVar1 = QGraphicsItem::isPanel(this_00);
    if (iVar1 != 0) {
      return;
    }
    this_00 = (QGraphicsItem *)QGraphicsItem::parentItem(this_00);
  } while (this_00 != (QGraphicsItem *)0x0);
  return;
}
