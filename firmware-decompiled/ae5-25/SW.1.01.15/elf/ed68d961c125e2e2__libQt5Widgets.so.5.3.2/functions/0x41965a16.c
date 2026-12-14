// 功能：实现 event：处理相关业务逻辑；调用 QGraphicsProxyWidget::event、FUN_4186e0fe、QWidgetPrivate::resolvePalette、QWidget::focusWidget、QCoreApplication::sendEvent，操作全局量 LAB_4197ef80、LAB_4197ef0e，按多分支选择处理路径，包含循环遍历。
// 名称：event
// 地址：0x41965a16
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsProxyWidget::event(QEvent*) */

uint __thiscall QGraphicsProxyWidget::event(QGraphicsProxyWidget *this,QEvent *param_1)

{
  ushort uVar1;
  byte bVar2;
  QWidget *pQVar3;
  uint uVar4;
  QObject *pQVar5;
  QStyle *pQVar6;
  QObject *pQVar7;
  code *pcVar8;
  int iVar9;
  int iVar10;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  iVar9 = *(int *)(this + 0xc);
  iVar10 = iVar9 + 0xfc;
  pQVar3 = (QWidget *)FUN_4186e0fe(iVar10);
  if (pQVar3 != (QWidget *)0x0) {
    uVar1 = *(ushort *)(param_1 + 8);
    if (uVar1 == 0x53) {
      (**(code **)(*(int *)this + 0xdc))(this,param_1);
      return ((byte)param_1[10] & 7) >> 2;
    }
    if (uVar1 < 0x54) {
      if (uVar1 == 0x27) {
        *(uint *)(*(int *)(pQVar3 + 4) + 0x80) =
             *(uint *)(iVar9 + 200) | *(uint *)(iVar9 + 0xc4) >> 4;
        QWidgetPrivate::resolvePalette();
      }
      else {
        if (uVar1 == 0x33) {
          pQVar5 = (QObject *)QWidget::focusWidget(pQVar3);
          while( true ) {
            if (pQVar5 == (QObject *)0x0) {
              return 0;
            }
            QCoreApplication::sendEvent(pQVar5,param_1);
            if ((int)((uint)(byte)param_1[10] << 0x1d) < 0) break;
            pQVar5 = *(QObject **)(*(int *)(pQVar5 + 4) + 8);
          }
          return 1;
        }
        if (((uVar1 == 6) && (*(int *)(param_1 + 0x18) + 0xfeffffffU < 2)) &&
           (uVar4 = QKeyEvent::modifiers(), (uVar4 & 0xc000000) == 0)) {
          pQVar3 = (QWidget *)FUN_4186e0fe(iVar10);
          pQVar5 = (QObject *)QWidget::focusWidget(pQVar3);
          while( true ) {
            if (pQVar5 == (QObject *)0x0) {
              return 1;
            }
            iVar9 = QCoreApplication::sendEvent(pQVar5,param_1);
            if (((iVar9 != 0) && ((int)((uint)(byte)param_1[10] << 0x1d) < 0)) ||
               ((iVar9 = QGraphicsItem::isWindow((QGraphicsItem *)(this + 8)), iVar9 != 0 &&
                (pQVar7 = (QObject *)FUN_4186e0fe(iVar10), pQVar5 == pQVar7)))) break;
            pQVar5 = *(QObject **)(*(int *)(pQVar5 + 4) + 8);
          }
          param_1[10] = (QEvent)((byte)param_1[10] | 4);
          return 1;
        }
      }
    }
    else if (uVar1 == 0x61) {
      *(uint *)(*(int *)(pQVar3 + 4) + 0x7c) = *(uint *)(iVar9 + 0xd4) | *(uint *)(iVar9 + 0xd0);
      QWidgetPrivate::resolveFont();
    }
    else if (uVar1 == 100) {
      bVar2 = *(byte *)(iVar9 + 0x11d);
      if ((bVar2 & 3) == 0) {
        *(byte *)(iVar9 + 0x11d) = bVar2 & 0xfc | 1;
        pQVar6 = (QStyle *)FUN_4186e0fe(iVar10);
        QGraphicsWidget::style();
        QWidget::setStyle(pQVar6);
        *(byte *)(iVar9 + 0x11d) = *(byte *)(iVar9 + 0x11d) & 0xfc | bVar2 & 3;
      }
    }
  }
  iVar9 = *(int *)(this + 0xc);
  if (*(int **)(iVar9 + 0xbc) != (int *)0x0) {
    (**(code **)(**(int **)(iVar9 + 0xbc) + 0x1c))();
  }
  uVar4 = (uint)*(ushort *)(param_1 + 8);
  if (0xbd < uVar4) {
    if ((uVar4 != 0xd5) ||
       (iVar9 = QGraphicsItem::isVisible((QGraphicsItem *)(this + 8)), iVar9 == 0))
    goto switchD_4197ee9a_caseD_14;
    param_1[10] = (QEvent)((byte)param_1[10] | 4);
LAB_4197ef80:
    uStack_24 = 0;
    uStack_28 = 0;
    uStack_2c = 0;
    uStack_30 = 0;
    QGraphicsItem::update((QGraphicsItem *)(this + 8),(QRectF *)&uStack_30);
    goto switchD_4197ee9a_caseD_14;
  }
  if (uVar4 < 0x9b) {
    if (0x19 < uVar4) {
      if (uVar4 == 0x4b) {
        (**(code **)(*(int *)this + 0x88))(this);
        *(byte *)(iVar9 + 0xd9) = *(byte *)(iVar9 + 0xd9) | 8;
        QApplication::font((QApplication *)&uStack_30);
        iVar10 = QFont::isCopyOf((QFont *)(iVar9 + 0xcc));
        QFont::~QFont((QFont *)&uStack_30);
        if (iVar10 == 0) {
          FUN_41980aee(iVar9,(QFont *)(iVar9 + 0xcc));
        }
        goto switchD_4197ee9a_caseD_14;
      }
      if (uVar4 < 0x4c) {
        if (uVar4 != 0x27) goto switchD_4197ee9a_caseD_14;
      }
      else if ((uVar4 != 0x5a) && (3 < uVar4 - 0x61)) goto switchD_4197ee9a_caseD_14;
      goto switchD_4197ee9a_caseD_15;
    }
    if (uVar4 < 0x11) goto switchD_4197ee9a_caseD_14;
    switch(uVar4) {
    case 0x11:
      pcVar8 = *(code **)(*(int *)this + 0x90);
      break;
    case 0x12:
      pcVar8 = *(code **)(*(int *)this + 0x80);
      break;
    case 0x13:
      pcVar8 = *(code **)(*(int *)this + 0x70);
      break;
    default:
      goto switchD_4197ee9a_caseD_14;
    case 0x15:
      goto switchD_4197ee9a_caseD_15;
    case 0x18:
    case 0x19:
      goto LAB_4197ef80;
    }
    goto LAB_4197ef0e;
  }
  switch(uVar4) {
  case 0x9b:
  case 0x9d:
  case 0x9e:
    goto switchD_4197edfc_caseD_9b;
  case 0x9c:
    iVar10 = FUN_419802fc(iVar9);
    if ((iVar10 != 0) && (iVar10 = (**(code **)(*(int *)this + 100))(this,param_1), iVar10 != 0)) {
      return 1;
    }
    goto switchD_4197edfc_caseD_9b;
  default:
    goto switchD_4197ee9a_caseD_14;
  case 0xa0:
  case 0xa1:
  case 0xa2:
    iVar9 = FUN_419802fc(iVar9);
    if (iVar9 != 0) {
      (**(code **)(*(int *)this + 100))(this,param_1);
      iVar9 = QGraphicsItem::acceptHoverEvents((QGraphicsItem *)(this + 8));
      if (iVar9 == 0) {
        return 1;
      }
    }
    goto switchD_4197ee9a_caseD_14;
  case 0xb2:
switchD_4197ee9a_caseD_15:
    pcVar8 = *(code **)(*(int *)this + 0x6c);
    break;
  case 0xb5:
    pcVar8 = *(code **)(*(int *)this + 0x8c);
    break;
  case 0xb6:
    pcVar8 = *(code **)(*(int *)this + 0x84);
    break;
  case 0xba:
    pcVar8 = *(code **)(*(int *)this + 0x9c);
    break;
  case 0xbb:
    pcVar8 = *(code **)(*(int *)this + 0xa0);
    break;
  case 0xbc:
    pcVar8 = *(code **)(*(int *)this + 0xa4);
    break;
  case 0xbd:
    pcVar8 = *(code **)(*(int *)this + 0xa8);
  }
LAB_4197ef0e:
  (*pcVar8)(this,param_1);
switchD_4197ee9a_caseD_14:
  uVar4 = QObject::event((QEvent *)this);
  return uVar4;
switchD_4197edfc_caseD_9b:
  FUN_4197f80a(iVar9);
  iVar10 = FUN_419802fc(iVar9);
  if ((iVar10 != 0) && (*(int *)(*(int *)(iVar9 + 0xec) + 8) != 0)) {
    uVar4 = (**(code **)(*(int *)this + 100))(this,param_1);
    return uVar4;
  }
  goto switchD_4197ee9a_caseD_14;
}
