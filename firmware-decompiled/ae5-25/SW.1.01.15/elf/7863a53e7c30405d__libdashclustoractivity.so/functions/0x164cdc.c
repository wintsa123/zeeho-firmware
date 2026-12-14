// 功能：设备项绘制：校验 index 并取出 DeviceListItemData，设置渲染提示/画笔/画刷，绘制圆角矩形背景，按状态显隐并定位 loading 图标与标题文本。
// 名称：paint
// 地址：0x164cdc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DeviceListDelegate::paint(QPainter*, QStyleOptionViewItem const&, QModelIndex const&) const */

void __thiscall
DeviceListDelegate::paint
          (DeviceListDelegate *this,QPainter *param_1,QStyleOptionViewItem *param_2,
          QModelIndex *param_3)

{
  int iVar1;
  DeviceListItemData *pDVar2;
  QVariant *extraout_r1;
  undefined4 uVar3;
  QColor *pQVar4;
  int iVar5;
  QString *this_00;
  int iVar6;
  QBrush aQStack_4c [4];
  undefined4 local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int iStack_34;
  int local_30;
  int local_2c;

  iVar1 = QModelIndex::isValid(param_3);
  if (iVar1 != 0) {
    uVar3 = *(undefined4 *)(param_2 + 0x10);
    iVar6 = *(int *)(param_2 + 0x1c);
    iVar5 = *(int *)(param_2 + 0x14);
    iVar1 = *(int *)(param_2 + 0x18);
    (**(code **)(**(int **)(param_3 + 0xc) + 0x48))
              ((QVariantValueHelper<DeviceListItemData*> *)&local_38,*(int **)(param_3 + 0xc),
               param_3,0);
    pDVar2 = (DeviceListItemData *)
             QtPrivate::QVariantValueHelper<DeviceListItemData*>::metaType
                       ((QVariantValueHelper<DeviceListItemData*> *)&local_38,extraout_r1);
    QVariant::~QVariant((QVariant *)&local_38);
    local_44 = iVar5 + 5;
    local_3c = local_44 + (iVar6 - iVar5) + -10;
    local_48 = uVar3;
    local_40 = iVar1;
    QPainter::setRenderHints(param_1,7,1);
    pQVar4 = *(QColor **)(pDVar2 + 0x24);
    if ((*(uint *)(param_2 + 8) & 0x8000) == 0) {
      QPen::QPen((QPen *)&local_38);
      QPainter::setPen((QPen *)param_1);
      QPen::~QPen((QPen *)&local_38);
      QColor::QColor((QColor *)&local_38,pQVar4 + 0x10);
      QBrush::QBrush(aQStack_4c,(QVariantValueHelper<DeviceListItemData*> *)&local_38,1);
      QPainter::setBrush((QBrush *)param_1);
    }
    else {
      QPen::QPen((QPen *)&local_38,0);
      QPainter::setPen((QPen *)param_1);
      QPen::~QPen((QPen *)&local_38);
      QColor::QColor((QColor *)&local_38,pQVar4);
      QBrush::QBrush(aQStack_4c,(QVariantValueHelper<DeviceListItemData*> *)&local_38,1);
      QPainter::setBrush((QBrush *)param_1);
    }
    QBrush::~QBrush(aQStack_4c);
    QRectF::QRectF((QRectF *)&local_38,(QRect *)&local_48);
    QPainter::drawRoundedRect
              (0x41000000,param_1,(QVariantValueHelper<DeviceListItemData*> *)&local_38,0);
    switch(*(undefined4 *)(pDVar2 + 0x1c)) {
    case 0:
      drawBtDeviceItem(this,param_1,(QRect *)&local_48,pDVar2,
                       SUB41((*(uint *)(param_2 + 8) & 0xffff) >> 0xf,0));
      break;
    case 1:
      drawWifiDeviceItem(this,param_1,(QRect *)&local_48,pDVar2,
                         SUB41((*(uint *)(param_2 + 8) & 0xffff) >> 0xf,0));
      break;
    case 2:
      drawTitleSwitchItem(this,param_1,(QRect *)&local_48,pDVar2,param_3,
                          SUB41((*(uint *)(param_2 + 8) & 0xffff) >> 0xf,0));
      break;
    case 3:
      drawTitleLRSwitchItem
                (this,param_1,(QRect *)&local_48,pDVar2,param_3,
                 SUB41((*(uint *)(param_2 + 8) & 0xffff) >> 0xf,0));
      break;
    case 4:
      drawTitleInfoArrowItem
                (this,param_1,(QRect *)&local_48,pDVar2,
                 SUB41((*(uint *)(param_2 + 8) & 0xffff) >> 0xf,0));
      break;
    case 5:
      drawTitleArrowItem(this,param_1,(QRect *)&local_48,pDVar2,
                         SUB41((*(uint *)(param_2 + 8) & 0xffff) >> 0xf,0));
      break;
    case 6:
      drawTitleStateItem(this,param_1,(QRect *)&local_48,pDVar2,
                         SUB41((*(uint *)(param_2 + 8) & 0xffff) >> 0xf,0));
    }
    if (pDVar2[0x10] == (DeviceListItemData)0x0) {
      if (*(int *)(pDVar2 + 0x18) != 0) {
        QWidget::hide();
      }
    }
    else {
      iStack_34 = local_44 + ((local_3c - local_44) + -0x23) / 2;
      local_38 = local_40 + -0x33;
      local_30 = local_40 + -0x10;
      local_2c = iStack_34 + 0x23;
      if ((*(int *)(pDVar2 + 0x18) == 0) && (*(int *)(this + 0xc) != 0)) {
        *(int *)(pDVar2 + 0x18) = *(int *)(this + 0xc);
      }
      if (*(int *)(this + 0xc) != 0) {
        this_00 = (QString *)(*(int *)(this + 0xc) + 0x20);
        if (*(int *)(param_2 + 8) << 0x10 < 0) {
          QString::QString((QString *)aQStack_4c,":/res/loading/loading_sel.png");
          QString::operator=(this_00,(QString *)aQStack_4c);
        }
        else {
          QString::QString((QString *)aQStack_4c,":/res/loading/loading_nor.png");
          QString::operator=(this_00,(QString *)aQStack_4c);
        }
        QString::~QString((QString *)aQStack_4c);
        QWidget::setGeometry(*(QRect **)(pDVar2 + 0x18));
        QWidget::show();
      }
    }
  }
  return;
}
