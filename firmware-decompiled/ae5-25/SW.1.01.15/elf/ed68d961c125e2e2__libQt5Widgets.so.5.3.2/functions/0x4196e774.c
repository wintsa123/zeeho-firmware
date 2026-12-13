// 功能：QGraphicsScene：绘制 Items。
// 名称：drawItems
// 地址：0x4196e774
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsScene::drawItems(QPainter*, int, QGraphicsItem**, QStyleOptionGraphicsItem const*,
   QWidget*) */

void __thiscall
QGraphicsScene::drawItems
          (QGraphicsScene *this,QPainter *param_1,int param_2,QGraphicsItem **param_3,
          QStyleOptionGraphicsItem *param_4,QWidget *param_5)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  undefined4 local_78;
  undefined4 *local_64;
  int local_60;
  undefined1 auStack_5c [48];

  iVar5 = *(int *)(this + 4);
  if (*(int *)(*(int *)(iVar5 + 0x8c) + 4) != 0) {
    FUN_41969e4c(iVar5);
  }
  fVar7 = (float)QPainter::opacity();
  uVar2 = QPainter::worldTransform();
  FUN_4188a994(auStack_5c,uVar2);
  if (param_5 == (QWidget *)0x0) {
    local_78 = *(undefined4 *)(iVar5 + 0xa4);
    iVar3 = 0;
  }
  else {
    iVar6 = QMetaObject::cast((QObject *)&QGraphicsView::staticMetaObject);
    local_78 = *(undefined4 *)(iVar5 + 0xa4);
    iVar3 = 0;
    if (iVar6 != 0) {
      *(byte *)(iVar5 + 0x68) = *(byte *)(iVar5 + 0x68) & 0xfb;
      iVar3 = *(int *)(iVar6 + 4) + 0x310;
      if (*(int *)(*(int *)(iVar6 + 4) + 0x298) << 0x1d < 0) {
        uVar2 = 1;
      }
      else {
        uVar2 = 2;
      }
      *(undefined4 *)(iVar5 + 0xa4) = uVar2;
    }
  }
  local_64 = &QListData::shared_null;
  for (iVar6 = 0; iVar6 < param_2; iVar6 = iVar6 + 1) {
    local_60 = QGraphicsItem::topLevelItem(param_3[iVar6]);
    bVar1 = *(byte *)(*(int *)(local_60 + 4) + 0xa5);
    if ((bVar1 & 0x40) == 0) {
      FUN_41970a3c(&local_64,&local_60);
      *(byte *)(*(int *)(local_60 + 4) + 0xa5) = *(byte *)(*(int *)(local_60 + 4) + 0xa5) | 0x40;
      FUN_4196e29c(0x3f800000,iVar5,local_60,param_1,auStack_5c,iVar3,param_5,bVar1 & 0x40);
    }
  }
  *(undefined4 *)(iVar5 + 0xa4) = local_78;
  for (iVar5 = 0; iVar3 = FUN_4195fee0(&local_64), iVar5 < iVar3; iVar5 = iVar5 + 1) {
    piVar4 = (int *)FUN_4195ff1a(&local_64,iVar5);
    *(byte *)(*(int *)(*piVar4 + 4) + 0xa5) = *(byte *)(*(int *)(*piVar4 + 4) + 0xa5) & 0xbf;
  }
  QPainter::setWorldTransform((QTransform *)param_1,SUB41(auStack_5c,0));
  QPainter::setOpacity(fVar7);
  FUN_4195fe68(&local_64);
  return;
}
