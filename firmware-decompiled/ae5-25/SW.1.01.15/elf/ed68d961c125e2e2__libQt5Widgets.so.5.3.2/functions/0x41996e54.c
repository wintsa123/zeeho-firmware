// 功能：QGraphicsWidget：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x41996e54
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsWidget::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QGraphicsWidget::qt_metacall
          (QGraphicsWidget *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  bool bVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  QString *pQVar5;
  int iVar6;
  undefined4 uVar7;
  QArrayData *pQVar8;
  undefined8 *puVar9;
  undefined4 extraout_s0;
  undefined8 uVar10;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  QGraphicsWidget *local_20;
  int local_1c;
  undefined4 uStack_18;

  local_20 = this;
  local_1c = param_2;
  uStack_18 = param_3;
  iVar3 = QGraphicsObject::qt_metacall();
  if (iVar3 < 0) {
    return iVar3;
  }
  if (param_2 == 0) {
    if (iVar3 < 3) {
      FUN_41996d7c(this,0,iVar3,param_4);
    }
LAB_41996e76:
    return iVar3 + -3;
  }
  if (param_2 == 0xc) {
    if (iVar3 < 3) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
    goto LAB_41996e76;
  }
  if (param_2 != 1) {
    if (param_2 == 2) {
      pQVar5 = (QString *)*param_4;
      switch(iVar3) {
      case 0:
        setPalette((QPalette *)this);
        break;
      case 1:
        setFont((QFont *)this);
        break;
      case 2:
        setLayoutDirection(this,*(undefined4 *)pQVar5);
        break;
      case 3:
        resize(this,(QSizeF *)pQVar5);
        break;
      case 4:
        QGraphicsLayoutItem::setMinimumSize((QGraphicsLayoutItem *)(this + 0x10),(QSizeF *)pQVar5);
        break;
      case 5:
        QGraphicsLayoutItem::setPreferredSize((QGraphicsLayoutItem *)(this + 0x10),(QSizeF *)pQVar5)
        ;
        break;
      case 6:
        QGraphicsLayoutItem::setMaximumSize((QGraphicsLayoutItem *)(this + 0x10),(QSizeF *)pQVar5);
        break;
      case 7:
        QGraphicsLayoutItem::setSizePolicy
                  ((QGraphicsLayoutItem *)(this + 0x10),(QSizePolicy *)pQVar5);
        break;
      case 8:
        setFocusPolicy(this,*(undefined4 *)pQVar5);
        break;
      case 9:
        setWindowFlags(this,*(undefined4 *)pQVar5);
        break;
      case 10:
        setWindowTitle(this,pQVar5);
        break;
      case 0xb:
        (**(code **)(*(int *)this + 0x30))(this);
        break;
      case 0xc:
        setAutoFillBackground(this,(bool)*pQVar5);
        break;
      case 0xd:
        setLayout(this,*(QGraphicsLayout **)pQVar5);
      }
    }
    else if (param_2 == 3) {
      if (iVar3 == 2) {
        unsetLayoutDirection(this);
      }
    }
    else if ((((param_2 != 4) && (param_2 != 5)) && (param_2 != 6)) &&
            ((param_2 != 7 && (param_2 != 8)))) {
      if (param_2 != 0xb) {
        return iVar3;
      }
      if (iVar3 < 0xe) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    goto switchD_41996e9c_default;
  }
  puVar9 = (undefined8 *)*param_4;
  switch(iVar3) {
  case 0:
    palette();
    *(int *)((int)puVar9 + 4) = local_1c;
    uVar4 = *(undefined4 *)puVar9;
    *(QGraphicsWidget **)puVar9 = local_20;
    local_20 = (QGraphicsWidget *)uVar4;
    QPalette::~QPalette((QPalette *)&local_20);
    break;
  case 1:
    font();
    uVar4 = *(undefined4 *)puVar9;
    *(QGraphicsWidget **)puVar9 = local_20;
    uVar7 = *(undefined4 *)((int)puVar9 + 4);
    *(int *)((int)puVar9 + 4) = local_1c;
    local_20 = (QGraphicsWidget *)uVar4;
    local_1c = uVar7;
    QFont::~QFont((QFont *)&local_20);
    break;
  case 2:
    uVar4 = layoutDirection();
    goto LAB_41996ef6;
  case 3:
    uVar10 = size(this);
    goto LAB_41996f00;
  case 4:
    uVar10 = QGraphicsLayoutItem::minimumSize();
    goto LAB_41996f00;
  case 5:
    uVar10 = QGraphicsLayoutItem::preferredSize();
    goto LAB_41996f00;
  case 6:
    uVar10 = QGraphicsLayoutItem::maximumSize();
LAB_41996f00:
    *puVar9 = uVar10;
    break;
  case 7:
    uVar4 = QGraphicsLayoutItem::sizePolicy((QGraphicsLayoutItem *)(this + 0x10));
    goto LAB_41996ef6;
  case 8:
    uVar4 = focusPolicy(this);
    goto LAB_41996ef6;
  case 9:
    uVar4 = windowFlags(this);
    goto LAB_41996ef6;
  case 10:
    windowTitle();
    pQVar8 = *(QArrayData **)puVar9;
    *(QGraphicsWidget **)puVar9 = local_20;
    if (*(int *)pQVar8 != 0) {
      if (*(int *)pQVar8 == -1) break;
      do {
        ExclusiveAccess(pQVar8);
        iVar6 = *(int *)pQVar8;
        bVar1 = (bool)hasExclusiveAccess(pQVar8);
      } while (!bVar1);
      *(int *)pQVar8 = iVar6 + -1;
      if (iVar6 + -1 != 0) break;
    }
    local_20 = (QGraphicsWidget *)pQVar8;
    QArrayData::deallocate(pQVar8,2,4);
    break;
  case 0xb:
    QGraphicsLayoutItem::geometry((QGraphicsLayoutItem *)(this + 0x10));
    *(undefined4 *)puVar9 = extraout_s0;
    *(undefined4 *)((int)puVar9 + 4) = extraout_s1;
    *(undefined4 *)(puVar9 + 1) = extraout_s2;
    *(undefined4 *)((int)puVar9 + 0xc) = extraout_s3;
    break;
  case 0xc:
    uVar2 = autoFillBackground(this);
    *(undefined1 *)puVar9 = uVar2;
    break;
  case 0xd:
    uVar4 = layout(this);
LAB_41996ef6:
    *(undefined4 *)puVar9 = uVar4;
  }
switchD_41996e9c_default:
  return iVar3 + -0xe;
}
