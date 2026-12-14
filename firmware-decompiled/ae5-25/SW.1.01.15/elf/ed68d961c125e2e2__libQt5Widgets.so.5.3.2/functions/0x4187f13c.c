// 功能：实现 heightForWidth：处理相关业务逻辑；调用 QWidgetItem::heightForWidth、FUN_418739be、FUN_41876a52、QWidget::layout、QLayout::totalHeightForWidth，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：heightForWidth
// 地址：0x4187f13c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetItem::heightForWidth(int) const */

uint __thiscall QWidgetItem::heightForWidth(QWidgetItem *this,int param_1)

{
  int iVar1;
  uint uVar2;
  int local_28;
  uint uStack_24;
  int local_20;
  uint local_1c;
  int local_18;
  uint uStack_14;

  iVar1 = (**(code **)(*(int *)this + 0x20))();
  if (iVar1 == 0) {
    iVar1 = FUN_418739be(*(undefined4 *)(this + 8),0x5c);
    if (iVar1 == 0) {
      iVar1 = *(int *)(*(int *)(this + 8) + 4);
      local_20 = (int)*(char *)(iVar1 + 0x8c);
      local_1c = (uint)*(char *)(iVar1 + 0x8d);
      local_18 = (param_1 + -1) - (int)*(char *)(iVar1 + 0x8e);
      uStack_14 = ~(int)*(char *)(iVar1 + 0x8f);
      FUN_41876a52(&local_28,&local_20);
      param_1 = local_28;
    }
    iVar1 = QWidget::layout(*(QWidget **)(this + 8));
    if (iVar1 == 0) {
      uVar2 = (**(code **)(**(int **)(this + 8) + 0x40))(*(int **)(this + 8),param_1);
    }
    else {
      iVar1 = QWidget::layout(*(QWidget **)(this + 8));
      uVar2 = QLayout::totalHeightForWidth(iVar1);
    }
    QWidget::maximumSize();
    if ((int)local_1c < (int)uVar2) {
      QWidget::maximumSize();
      uVar2 = local_1c;
    }
    QWidget::minimumSize();
    if ((int)uVar2 < (int)local_1c) {
      QWidget::minimumSize();
      uVar2 = local_1c;
    }
    local_28 = FUN_418739be(*(undefined4 *)(this + 8),0x5c);
    if (local_28 == 0) {
      uStack_24 = uVar2;
      FUN_4187ee1a(&local_20,*(undefined4 *)(*(int *)(this + 8) + 4),&local_28);
      uVar2 = local_1c;
    }
    uVar2 = uVar2 & ~((int)uVar2 >> 0x1f);
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
