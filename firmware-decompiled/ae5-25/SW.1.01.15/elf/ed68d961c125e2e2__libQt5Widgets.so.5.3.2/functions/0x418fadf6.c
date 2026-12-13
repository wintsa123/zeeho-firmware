// 功能：功能未能确认；检查 param_2 与掩码 1 按位与的结果是否为零。
// 名称：cornerWidget
// 地址：0x418fadf6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabWidget::cornerWidget(Qt::Corner) const */

undefined4 __thiscall QTabWidget::cornerWidget(QTabWidget *this,uint param_2)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)(*(int *)(this + 4) + 300);
  if ((param_2 & 1) == 0) {
    puVar1 = (undefined4 *)(*(int *)(this + 4) + 0x128);
  }
  return *puVar1;
}
