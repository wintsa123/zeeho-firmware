// 功能：QDockWidget：设置 Features。
// 名称：setFeatures
// 地址：0x418d5b9c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDockWidget::setFeatures(QFlags<QDockWidget::DockWidgetFeature>) */

void __thiscall QDockWidget::setFeatures(QDockWidget *this,uint param_2)

{
  QDockWidgetLayout *this_00;
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;

  uVar3 = param_2 & 0xf;
  iVar2 = *(int *)(this + 4);
  uVar4 = *(uint *)(iVar2 + 0x104);
  if (uVar3 != uVar4) {
    *(uint *)(iVar2 + 0x104) = uVar3;
    QWidget::layout((QWidget *)this);
    this_00 = (QDockWidgetLayout *)FUN_418d6be0();
    QDockWidgetLayout::setVerticalTitleBar(this_00,SUB41((param_2 & 0xf) >> 3,0));
    FUN_418d55a0(iVar2);
    QAction::setEnabled(*(QAction **)(iVar2 + 0x110),
                        (bool)((byte)*(undefined4 *)(iVar2 + 0x104) & 1));
    featuresChanged(this,*(undefined4 *)(iVar2 + 0x104));
    QWidget::update((QWidget *)this);
    if (((int)((uVar3 ^ uVar4) << 0x1f) < 0) &&
       (iVar1 = QDockWidgetLayout::nativeWindowDeco(this_00), iVar1 != 0)) {
      local_30 = 0;
      uStack_2c = 0;
      local_28 = 0xffffffff;
      uStack_24 = 0xffffffff;
      FUN_418d5a1a(iVar2,1,1,&local_30);
    }
  }
  return;
}
