// 功能：功能未能确认；可见对 QAbstractItemView::mouseMoveEvent、QAbstractItemView::state 的调用。
// 名称：mouseMoveEvent
// 地址：0x41934760
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListView::mouseMoveEvent(QMouseEvent*) */

void __thiscall QListView::mouseMoveEvent(QListView *this,QMouseEvent *param_1)

{
  int iVar1;
  int iVar2;
  QWidget *this_00;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 local_4c;
  int iStack_48;
  int local_44;
  QRect aQStack_40 [16];
  int local_30;
  int local_2c;

  if (*(int *)(*(int *)(this + 0x14) + 4) << 0x10 < 0) {
    iVar2 = *(int *)(this + 4);
    QAbstractItemView::mouseMoveEvent((QAbstractItemView *)this,param_1);
    iVar1 = QAbstractItemView::state((QAbstractItemView *)this);
    if (((iVar1 == 2) && (*(char *)(iVar2 + 0x304) != '\0')) && (1 < *(uint *)(iVar2 + 0x1b0))) {
      FUN_4187399e((QRect *)&local_30,param_1 + 0x14);
      iVar1 = (**(code **)(*(int *)this + 0x148))(this);
      local_44 = (**(code **)(*(int *)this + 0x14c))(this);
      iStack_48 = iVar1 + local_30;
      local_44 = local_44 + local_2c;
      local_50 = *(undefined4 *)(iVar2 + 0x1d4);
      local_4c = *(undefined4 *)(iVar2 + 0x1d8);
      QRect::normalized();
      this_00 = *(QWidget **)(iVar2 + 0x150);
      local_50 = local_60;
      local_4c = uStack_5c;
      iStack_48 = uStack_58;
      local_44 = uStack_54;
      QRect::operator|(aQStack_40,(QRect *)&local_50);
      FUN_41930adc((QRect *)&local_30,iVar2,aQStack_40,1);
      QWidget::update(this_00,(QRect *)&local_30);
      *(undefined4 *)(iVar2 + 0x2f4) = local_50;
      *(undefined4 *)(iVar2 + 0x2f8) = local_4c;
      *(int *)(iVar2 + 0x2fc) = iStack_48;
      *(int *)(iVar2 + 0x300) = local_44;
    }
  }
  return;
}
