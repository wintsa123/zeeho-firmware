// 功能：平台主题 OPTIONobj_showInit 中可见显示图形项、隐藏图形项。
// 名称：OPTIONobj_showInit
// 地址：0xd0db0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* platformtheme::OPTIONobj_showInit(int, bool) */

void __thiscall platformtheme::OPTIONobj_showInit(platformtheme *this,int param_1,bool param_2)

{
  int iVar1;
  int *piVar2;
  QList *pQVar3;
  int iVar4;
  undefined4 *local_14;

  local_14 = &QListData::shared_null;
  if (param_1 == 0) {
    pQVar3 = (QList *)(this + 0x2d0);
  }
  else if (param_1 == 1) {
    pQVar3 = (QList *)(this + 0x2d4);
  }
  else {
    if (param_1 != 2) goto LAB_000d0dcc;
    pQVar3 = (QList *)(this + 0x2d8);
  }
  QList<QSharedPointer<ClipQGraphicsTextItem>>::operator=
            ((QList<QSharedPointer<ClipQGraphicsTextItem>> *)&local_14,pQVar3);
LAB_000d0dcc:
  for (iVar4 = 0;
      iVar1 = QList<QSharedPointer<ClipQGraphicsTextItem>>::size
                        ((QList<QSharedPointer<ClipQGraphicsTextItem>> *)&local_14), iVar4 < iVar1;
      iVar4 = iVar4 + 1) {
    piVar2 = (int *)QList<QSharedPointer<ClipQGraphicsTextItem>>::at
                              ((QList<QSharedPointer<ClipQGraphicsTextItem>> *)&local_14,iVar4);
    if (param_2) {
      QGraphicsItem::show((QGraphicsItem *)(*piVar2 + 8));
    }
    else {
      QGraphicsItem::hide((QGraphicsItem *)(*piVar2 + 8));
    }
  }
  QList<QSharedPointer<ClipQGraphicsTextItem>>::~QList
            ((QList<QSharedPointer<ClipQGraphicsTextItem>> *)&local_14);
  return;
}
