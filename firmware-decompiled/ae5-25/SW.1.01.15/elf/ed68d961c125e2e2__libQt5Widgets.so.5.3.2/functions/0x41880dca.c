// 功能：QWidget：设置 ContextMenuPolicy。
// 名称：setContextMenuPolicy
// 地址：0x41880dca
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::setContextMenuPolicy(Qt::ContextMenuPolicy) */

void __thiscall QWidget::setContextMenuPolicy(QWidget *this,char param_2)

{
  *(byte *)(*(int *)(this + 0x14) + 0xd) =
       *(byte *)(*(int *)(this + 0x14) + 0xd) & 0x1f | param_2 << 5;
  return;
}
