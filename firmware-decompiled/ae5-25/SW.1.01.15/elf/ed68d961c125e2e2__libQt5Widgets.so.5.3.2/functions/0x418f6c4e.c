// 功能：QStatusBar：移除 Widget。
// 名称：removeWidget
// 地址：0x418f6c4e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStatusBar::removeWidget(QWidget*) */

void __thiscall QStatusBar::removeWidget(QStatusBar *this,QWidget *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;

  if (param_1 != (QWidget *)0x0) {
    iVar4 = *(int *)(this + 4) + 0x100;
    iVar1 = FUN_418f6e9a(iVar4);
    for (iVar3 = 0; iVar3 < iVar1; iVar3 = iVar3 + 1) {
      puVar2 = (undefined4 *)FUN_418f6ea4(iVar4,iVar3);
      pvVar5 = (void *)*puVar2;
      if (pvVar5 == (void *)0x0) {
        return;
      }
      if (*(QWidget **)((int)pvVar5 + 4) == param_1) {
        FUN_418f6fc2(iVar4,iVar3);
        QWidget::hide(*(QWidget **)((int)pvVar5 + 4));
        operator_delete(pvVar5);
        reformat(this);
        return;
      }
    }
  }
  return;
}
