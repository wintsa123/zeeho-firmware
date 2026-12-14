// 功能：实现 paint：处理相关业务逻辑；调用 QItemDelegate::paint、setOptions、QPainter::save、QPainter::setClipRect、QPixmap::QPixmap，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：paint
// 地址：0x419457f2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QItemDelegate::paint(QPainter*, QStyleOptionViewItem const&, QModelIndex const&) const */

void __thiscall
QItemDelegate::paint
          (QItemDelegate *this,QPainter *param_1,QStyleOptionViewItem *param_2,QModelIndex *param_3)

{
  int iVar1;
  QArrayData **ppQVar2;
  QArrayData *pQVar3;
  uint uVar4;
  QArrayData **ppQVar5;
  undefined4 uVar6;
  int iVar7;
  QArrayData *local_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  QArrayData *local_124;
  undefined4 local_120 [2];
  uint local_118;
  QArrayData *local_110;
  undefined4 uStack_10c;
  QArrayData *local_100;
  undefined4 uStack_fc;
  undefined4 local_f8;
  undefined4 uStack_f4;
  QArrayData *local_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  QPixmap aQStack_e0 [12];
  undefined4 local_d4;
  int local_cc;
  QArrayData *local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 local_bc;
  int local_b4;
  QModelIndex aQStack_ac [16];
  undefined1 auStack_9c [120];

  iVar7 = *(int *)(this + 4);
  setOptions(aQStack_ac,(QStyleOptionViewItem *)this);
  QPainter::save();
  if (*(char *)(iVar7 + 0x44) != '\0') {
    QPainter::setClipRect(param_1,auStack_9c,1);
  }
  local_118 = 0x80000000;
  local_120[0] = 0;
  QPixmap::QPixmap(aQStack_e0);
  local_100 = (QArrayData *)0x0;
  uStack_fc = 0;
  local_f8 = 0xffffffff;
  uStack_f4 = 0xffffffff;
  FUN_418cd8be((Private *)&local_c8,param_3,1);
  std::swap<QVariant::Private>((Private *)local_120,(Private *)&local_c8);
  ::QVariant::~QVariant((QVariant *)&local_c8);
  if ((local_118 & 0x3fffffff) == 0) {
    QIcon::QIcon((QIcon *)&local_c8);
    pQVar3 = *(QArrayData **)(iVar7 + 0x60);
    *(QArrayData **)(iVar7 + 0x60) = local_c8;
    local_c8 = pQVar3;
    QIcon::~QIcon((QIcon *)&local_c8);
    local_f8 = 0xffffffff;
    uStack_f4 = 0xffffffff;
    local_100 = (QArrayData *)0x0;
    uStack_fc = 0;
  }
  else {
    decoration((QStyleOptionViewItem *)&local_c8,(QVariant *)this);
    uVar6 = local_bc;
    local_bc = local_d4;
    local_d4 = uVar6;
    if (local_b4 == 3) {
      local_cc = local_b4;
      QPixmap::colorTable();
      QPixmap::setColorTable(aQStack_e0,&local_f0);
      iVar1 = FUN_4186e0b6(local_f0);
      if (iVar1 == 0) {
        QArrayData::deallocate(local_f0,4,4);
      }
    }
    QPixmap::~QPixmap((QPixmap *)&local_c8);
    iVar1 = ::QVariant::type();
    if (iVar1 == 0x45) {
      FUN_418b6f48((QPixmap *)&local_c8,local_120);
      pQVar3 = *(QArrayData **)(iVar7 + 0x60);
      *(QArrayData **)(iVar7 + 0x60) = local_c8;
      local_c8 = pQVar3;
      QIcon::~QIcon((QIcon *)&local_c8);
      uVar4 = *(uint *)(param_2 + 8);
      if ((int)(uVar4 << 0x1f) < 0) {
        if ((uVar4 & 0x8000) == 0) {
          uVar6 = 0;
        }
        else {
          uVar6 = 3;
        }
      }
      else {
        uVar6 = 1;
      }
      ppQVar5 = &local_110;
      *(undefined4 *)(iVar7 + 100) = uVar6;
      uVar4 = (uint)((uVar4 & 0x40000) == 0);
      *(uint *)(iVar7 + 0x68) = uVar4;
      QIcon::actualSize(ppQVar5,iVar7 + 0x60,param_2 + 0x40,uVar6,uVar4);
      ppQVar2 = &local_f0;
      local_f0 = (QArrayData *)0x0;
      uStack_ec = 0;
    }
    else {
      QIcon::QIcon((QIcon *)&local_c8);
      pQVar3 = *(QArrayData **)(iVar7 + 0x60);
      *(QArrayData **)(iVar7 + 0x60) = local_c8;
      local_c8 = pQVar3;
      QIcon::~QIcon((QIcon *)&local_c8);
      local_110 = (QArrayData *)0x0;
      uStack_10c = 0;
      ppQVar5 = &local_f0;
      QPixmap::size();
      ppQVar2 = &local_110;
    }
    FUN_41876a1c(&local_c8,ppQVar2,ppQVar5);
    local_100 = local_c8;
    uStack_fc = uStack_c4;
    local_f8 = uStack_c0;
    uStack_f4 = local_bc;
  }
  local_124 = (QArrayData *)&QArrayData::shared_null;
  local_f0 = (QArrayData *)0x0;
  uStack_ec = 0;
  uStack_e8 = 0xffffffff;
  uStack_e4 = 0xffffffff;
  FUN_418cd8be((Private *)&local_c8,param_3,0);
  std::swap<QVariant::Private>((Private *)local_120,(Private *)&local_c8);
  ::QVariant::~QVariant((QVariant *)&local_c8);
  if (((local_118 & 0x3fffffff) != 0) && (iVar1 = ::QVariant::isNull(), iVar1 == 0)) {
    FUN_41943e1c((Private *)&local_c8,(Private *)local_120,aQStack_ac);
    pQVar3 = local_c8;
    local_c8 = local_124;
    local_124 = pQVar3;
    FUN_4186e0ca((Private *)&local_c8);
    FUN_41943cca((Private *)&local_c8,iVar7,aQStack_ac);
    textRectangle((QPainter *)&local_138,(QRect *)this,(QFont *)param_1,(QString *)&local_c8);
    local_f0 = local_138;
    uStack_ec = uStack_134;
    uStack_e8 = uStack_130;
    uStack_e4 = uStack_12c;
  }
  local_c8 = (QArrayData *)0x0;
  uStack_c4 = 0;
  uStack_c0 = 0xffffffff;
  local_bc = 0xffffffff;
  FUN_418cd8be((Private *)&local_110,param_3,10);
  std::swap<QVariant::Private>((Private *)local_120,(Private *)&local_110);
  ::QVariant::~QVariant((QVariant *)&local_110);
  uVar6 = 0;
  if ((local_118 & 0x3fffffff) != 0) {
    uVar6 = ::QVariant::toInt((bool *)local_120);
    doCheck((QStyleOptionViewItem *)&local_138,(QRect *)this,(QVariant *)aQStack_ac);
    local_c8 = local_138;
    uStack_c4 = uStack_134;
    uStack_c0 = uStack_130;
    local_bc = uStack_12c;
  }
  doLayout(this,(QStyleOptionViewItem *)aQStack_ac,(QRect *)&local_c8,(QRect *)&local_100,
           (QRect *)&local_f0,false);
  drawBackground(this,param_1,(QStyleOptionViewItem *)aQStack_ac,param_3);
  (**(code **)(*(int *)this + 100))(this,param_1,aQStack_ac,(QRect *)&local_c8,uVar6);
  (**(code **)(*(int *)this + 0x5c))(this,param_1,aQStack_ac,(QRect *)&local_100,aQStack_e0);
  (**(code **)(*(int *)this + 0x58))(this,param_1,aQStack_ac,(QRect *)&local_f0,&local_124);
  (**(code **)(*(int *)this + 0x60))(this,param_1,aQStack_ac,(QRect *)&local_f0);
  QPainter::restore();
  FUN_4186e0ca(&local_124);
  QPixmap::~QPixmap(aQStack_e0);
  ::QVariant::~QVariant((QVariant *)local_120);
  FUN_418a7cdc(aQStack_ac);
  return;
}
