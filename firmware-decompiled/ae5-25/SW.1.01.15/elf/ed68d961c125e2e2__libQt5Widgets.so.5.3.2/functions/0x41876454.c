// 功能：实现 scrollRect：处理相关业务逻辑；调用 QWidgetPrivate::scrollRect、QWidget::window、createTLExtra、qgetenv、QByteArray::toInt，操作全局量 DAT_41a3a3f4，根据条件分支处理，读写参数对象字段。
// 名称：scrollRect
// 地址：0x41876454
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::scrollRect(QRect const&, int, int) */

void __thiscall
QWidgetPrivate::scrollRect(QWidgetPrivate *this,QRect *param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  QWidgetPrivate *this_00;
  QRegion *pQVar4;
  QWidget *this_01;
  QRegion aQStack_68 [4];
  QRect aQStack_64 [4];
  QWidget aQStack_60 [8];
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  this_01 = *(QWidget **)(this + 4);
  iVar2 = QWidget::window(this_01);
  this_00 = *(QWidgetPrivate **)(iVar2 + 4);
  createTLExtra(this_00);
  iVar2 = *(int *)(*(int *)(this_00 + 0x40) + 4);
  bVar1 = *(byte *)(iVar2 + 0x51);
  if (((bVar1 & 4) == 0) && (iVar2 = *(int *)(iVar2 + 4), iVar2 != 0)) {
    pQVar4 = (QRegion *)&local_38;
    if (DAT_41a3a3f4 == 0xffffffff) {
      qgetenv((char *)pQVar4);
      iVar3 = QByteArray::toInt((bool *)pQVar4,bVar1 & 4);
      DAT_41a3a3f4 = (uint)(iVar3 == 0);
      FUN_41873c34(pQVar4);
    }
    clipRect();
    QRect::operator&((QRect *)&local_58,param_1);
    if ((DAT_41a3a3f4 == 0) || (-1 < (int)((uint)(byte)this[0xfe] << 0x1e))) {
      invalidateBuffer(this,(QRect *)&local_58);
    }
    else {
      local_48 = *(int *)(this + 0xa4);
      local_44 = *(int *)(this + 0xa8);
      FUN_41876a6a(pQVar4,(QRect *)&local_58,(QRect *)&local_48);
      iVar3 = isOverlapped(this,(QRect *)pQVar4);
      if (iVar3 == 0) {
        local_38 = iVar3;
        local_34 = iVar3;
        QWidget::mapTo(aQStack_60,(QPoint *)this_01);
        local_34 = param_3 + local_54;
        local_38 = local_58 + param_2;
        local_30 = param_2 + local_50;
        local_2c = local_4c + param_3;
        QRect::operator&((QRect *)&local_48,(QRect *)pQVar4);
        local_34 = local_44 - param_3;
        local_38 = local_48 - param_2;
        local_30 = local_40 - param_2;
        local_2c = local_3c - param_3;
        QRegion::QRegion(aQStack_68,(QRect *)&local_58,0);
        if ((local_38 <= local_30) && (local_34 <= local_2c)) {
          iVar3 = FUN_41874c1c(iVar2,pQVar4,param_2,param_3,this_01);
          if (iVar3 != 0) {
            QRegion::QRegion((QRegion *)aQStack_64,(QRect *)&local_48,0);
            QRegion::operator-=(aQStack_68,(QRegion *)aQStack_64);
            QRegion::~QRegion((QRegion *)aQStack_64);
          }
        }
        if ((int)((uint)(byte)this[0xfe] << 0x1c) < 0) {
          pQVar4 = (QRegion *)(this + 0x70);
          if ((((*(int *)param_1 == 0) &&
               (iVar3 = *(int *)(this_01 + 0x14),
               *(int *)(iVar3 + 0x18) - *(int *)(iVar3 + 0x10) == *(int *)(param_1 + 8))) &&
              (*(int *)(param_1 + 4) == 0)) &&
             (*(int *)(iVar3 + 0x1c) - *(int *)(iVar3 + 0x14) == *(int *)(param_1 + 0xc))) {
            QRegion::translate((int)pQVar4,param_2);
          }
          else {
            QRegion::intersected(aQStack_64);
            iVar3 = QRegion::isEmpty();
            if (iVar3 == 0) {
              QRegion::operator-=(pQVar4,(QRegion *)aQStack_64);
              QRegion::translate((int)aQStack_64,param_2);
              QRegion::operator+=(pQVar4,(QRegion *)aQStack_64);
            }
            QRegion::~QRegion((QRegion *)aQStack_64);
          }
        }
        pQVar4 = aQStack_68;
        iVar3 = FUN_41876afe(this_01);
        if (iVar3 != 0) {
          iVar3 = QRegion::isEmpty();
          if (iVar3 == 0) {
            FUN_41875c54(iVar2,aQStack_68,this_01,1,0);
            this[0xfe] = (QWidgetPrivate)((byte)this[0xfe] | 0x10);
          }
          QRegion::QRegion((QRegion *)aQStack_64,&local_48,0);
          FUN_41875398(iVar2,(QRegion *)aQStack_64,this_01,aQStack_60);
          QRegion::~QRegion((QRegion *)aQStack_64);
        }
      }
      else {
        QRegion::QRegion(pQVar4,(QRect *)&local_58,0);
        subtractOpaqueSiblings(this,pQVar4,(bool *)0x0,false);
        invalidateBuffer(this,pQVar4);
      }
      QRegion::~QRegion(pQVar4);
    }
  }
  return;
}
