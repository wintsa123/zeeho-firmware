// 功能：QAbstractButton：判断是否为 Checked。
// 名称：isChecked
// 地址：0x418bef6c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractButton::isChecked() const */

uint __thiscall QAbstractButton::isChecked(QAbstractButton *this)

{
  return (*(byte *)(*(int *)(this + 4) + 0x110) & 3) >> 1;
}
