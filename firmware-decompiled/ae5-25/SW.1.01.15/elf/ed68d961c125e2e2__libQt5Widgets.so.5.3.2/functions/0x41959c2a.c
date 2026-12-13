// 功能：QGraphicsItem：设置 Cursor。
// 名称：setCursor
// 地址：0x41959c2a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::setCursor(QCursor const&) */

void __thiscall QGraphicsItem::setCursor(QGraphicsItem *this,QCursor *param_1)

{
  QGraphicsItem *this_00;
  int iVar1;
  code *pcVar2;
  undefined4 uVar3;
  QAbstractScrollArea *this_01;
  QCursor aQStack_b4 [4];
  QCursor *local_b0;
  char *local_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  QVariant aQStack_58 [16];
  QCursor aQStack_48 [4];
  int local_44;
  undefined4 *local_40;
  QVariant aQStack_38 [4];
  int local_34;
  undefined4 *local_30;

  pcVar2 = *(code **)(*(int *)this + 0x84);
  ::QVariant::QVariant(aQStack_38,0x4a,param_1,0);
  (*pcVar2)(aQStack_58,this,0x11,aQStack_38);
  ::QVariant::~QVariant(aQStack_38);
  uVar3 = *(undefined4 *)(this + 4);
  FUN_41960a58(aQStack_48,aQStack_58);
  QCursor::operator_cast_to_QVariant((QCursor *)aQStack_38);
  FUN_419608ea(uVar3,1,aQStack_38);
  ::QVariant::~QVariant(aQStack_38);
  QCursor::~QCursor(aQStack_48);
  iVar1 = *(int *)(this + 4);
  *(byte *)(iVar1 + 0xa5) = *(byte *)(iVar1 + 0xa5) | 0x80;
  if (*(int *)(iVar1 + 0x3c) != 0) {
    iVar1 = *(int *)(*(int *)(iVar1 + 0x3c) + 4);
    *(byte *)(iVar1 + 0x69) = *(byte *)(iVar1 + 0x69) & 0xdf;
    QGraphicsScene::views();
    FUN_41960af2(aQStack_48,aQStack_38);
    FUN_41891120(aQStack_38);
    while (iVar1 = FUN_4196007a(aQStack_48), iVar1 != 0) {
      this_01 = (QAbstractScrollArea *)*local_40;
      while( true ) {
        if (local_44 == 0) goto LAB_41959e16;
        uVar3 = QAbstractScrollArea::viewport(this_01);
        QWidget::setAttribute(uVar3,2,1);
        if (*(int *)(*(int *)(this_01 + 0x14) + 4) << 0x1e < 0) break;
        local_44 = local_44 + -1;
      }
      QCursor::pos();
      QWidget::mapFromGlobal((QPoint *)&local_60);
      QGraphicsView::items((QPoint *)&local_70);
      FUN_419602ea(aQStack_38,(QPoint *)&local_70);
      FUN_4195fe68((QPoint *)&local_70);
      while (iVar1 = FUN_4195fff8(aQStack_38), iVar1 != 0) {
        this_00 = (QGraphicsItem *)*local_30;
        for (; local_34 != 0; local_34 = local_34 + -1) {
          iVar1 = hasCursor(this_00);
          if (iVar1 != 0) {
            cursor();
            local_ac = "QCursor";
            local_68 = 0;
            uStack_64 = 0;
            local_70 = 0;
            uStack_6c = 0;
            local_a8 = 0;
            uStack_a4 = 0;
            local_a0 = 0;
            uStack_9c = 0;
            local_98 = 0;
            uStack_94 = 0;
            local_90 = 0;
            uStack_8c = 0;
            local_88 = 0;
            uStack_84 = 0;
            local_80 = 0;
            uStack_7c = 0;
            local_78 = 0;
            uStack_74 = 0;
            local_60 = 0;
            uStack_5c = 0;
            local_b0 = aQStack_b4;
            QMetaObject::invokeMethod
                      (this_01,"_q_setViewportCursor",0,0,0,aQStack_b4,"QCursor",0,0,0,0,0,0,0,0,0,0
                       ,0,0,0,0,0,0,0,0);
            QCursor::~QCursor(aQStack_b4);
            break;
          }
        }
        local_30 = local_30 + 1;
      }
      FUN_4195fe68(aQStack_38);
LAB_41959e16:
      local_40 = local_40 + 1;
    }
    FUN_41891120(aQStack_48);
  }
  (**(code **)(*(int *)this + 0x84))(aQStack_38,this,0x12,aQStack_58);
  ::QVariant::~QVariant(aQStack_38);
  ::QVariant::~QVariant(aQStack_58);
  return;
}
