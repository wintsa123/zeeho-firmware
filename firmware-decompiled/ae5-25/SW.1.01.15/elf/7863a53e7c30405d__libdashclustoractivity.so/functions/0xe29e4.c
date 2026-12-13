// 功能：ChargeWidget：设置 PowerOffLBChargeEnd。
// 名称：setPowerOffLBChargeEnd
// 地址：0xe29e4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ChargeWidget::setPowerOffLBChargeEnd(QPainter*) */

void __thiscall ChargeWidget::setPowerOffLBChargeEnd(ChargeWidget *this,QPainter *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  RefCount *local_30 [4];

  QColor::QColor((QColor *)local_30,"#2cffba");
  QPainter::setPen((QColor *)param_1);
  *(undefined4 *)(this + 0x8c) = 0x24;
  QString::QString((QString *)local_30,&DAT_0018e756);
  setDrawText(this,param_1,(QColor *)local_30,0x18,*(undefined4 *)(this + 0x8c),0x28);
  QString::~QString((QString *)local_30);
  QColor::QColor((QColor *)local_30,"#ffffff");
  QPainter::setPen((QColor *)param_1);
  iVar1 = *(int *)(this + 0x40);
  *(undefined4 *)(this + 0x8c) = 0x24;
  iVar1 = QString::compare_helper
                    (iVar1 + *(int *)(iVar1 + 0xc),*(undefined4 *)(iVar1 + 4),"",0xffffffff,1);
  if (iVar1 != 0) {
    local_30[0] = *(RefCount **)(this + 0x6c);
    QtPrivate::RefCount::ref(local_30[0]);
    setDrawText(this,param_1,(QColor *)local_30,0x28,*(undefined4 *)(this + 0x8c),0x50);
    QString::~QString((QString *)local_30);
    QString::QString((QString *)local_30,"h");
    setDrawText(this,param_1,(QColor *)local_30,0x14,*(undefined4 *)(this + 0x8c),0x62);
    QString::~QString((QString *)local_30);
  }
  local_30[0] = *(RefCount **)(this + 0x70);
  QtPrivate::RefCount::ref(local_30[0]);
  setDrawText(this,param_1,(QColor *)local_30,0x28,*(undefined4 *)(this + 0x8c),0x50);
  QString::~QString((QString *)local_30);
  QString::QString((QString *)local_30,"min");
  setDrawText(this,param_1,(QColor *)local_30,0x14,*(undefined4 *)(this + 0x8c),0x62);
  QString::~QString((QString *)local_30);
  *(undefined4 *)(this + 0x8c) = 0x24;
  QString::QString((QString *)local_30,&DAT_0018e6ea);
  setDrawText(this,param_1,(QColor *)local_30,0x14,*(undefined4 *)(this + 0x8c),0x86);
  QString::~QString((QString *)local_30);
  local_30[0] = *(RefCount **)(this + 0x78);
  *(undefined4 *)(this + 0x8c) = 0xdc;
  QtPrivate::RefCount::ref(local_30[0]);
  setDrawText(this,param_1,(QColor *)local_30,0x28,*(undefined4 *)(this + 0x8c),0x50);
  QString::~QString((QString *)local_30);
  *(undefined4 *)(this + 0x8c) = 0xdc;
  QString::QString((QString *)local_30,&DAT_0018e73d);
  setDrawText(this,param_1,(QColor *)local_30,0x14,*(undefined4 *)(this + 0x8c),0x86);
  QString::~QString((QString *)local_30);
  local_30[0] = *(RefCount **)(this + 0x54);
  *(undefined4 *)(this + 0x8c) = 0x24;
  QtPrivate::RefCount::ref(local_30[0]);
  setDrawText(this,param_1,(QColor *)local_30,0x28,*(undefined4 *)(this + 0x8c),0xb2);
  QString::~QString((QString *)local_30);
  QString::QString((QString *)local_30,"W");
  setDrawText(this,param_1,(QColor *)local_30,0x14,*(undefined4 *)(this + 0x8c),0xc4);
  QString::~QString((QString *)local_30);
  *(undefined4 *)(this + 0x8c) = 0x24;
  QString::QString((QString *)local_30,&DAT_0018e71d);
  setDrawText(this,param_1,(QColor *)local_30,0x14,*(undefined4 *)(this + 0x8c),0xe8);
  QString::~QString((QString *)local_30);
  QList<QString>::detach((QList<QString> *)(this + 0x3c));
  iVar1 = *(int *)(this + 0x3c);
  iVar6 = 0x11c;
  iVar2 = *(int *)(iVar1 + 8);
  QList<QString>::detach((QList<QString> *)(this + 0x3c));
  iVar3 = *(int *)(this + 0x3c);
  iVar4 = *(int *)(iVar3 + 0xc);
  for (puVar5 = (undefined4 *)(iVar1 + 0x10 + iVar2 * 4);
      puVar5 != (undefined4 *)(iVar3 + 0x10 + iVar4 * 4); puVar5 = puVar5 + 1) {
    local_30[0] = (RefCount *)*puVar5;
    *(undefined4 *)(this + 0x8c) = 0x24;
    QtPrivate::RefCount::ref(local_30[0]);
    setDrawText(this,param_1,(QColor *)local_30,0x18,*(undefined4 *)(this + 0x8c),iVar6);
    iVar6 = iVar6 + 0x20;
    QString::~QString((QString *)local_30);
  }
  local_30[0] = *(RefCount **)(this + 0x7c);
  *(undefined4 *)(this + 0x8c) = 0x2a4;
  QtPrivate::RefCount::ref(local_30[0]);
  setDrawText(this,param_1,(QColor *)local_30,0x18,*(undefined4 *)(this + 0x8c),0x1f8);
  QString::~QString((QString *)local_30);
  return;
}
