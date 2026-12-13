// 功能：QWidget：设置 FocusPolicy。
// 名称：setFocusPolicy
// 地址：0x418830f2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::setFocusPolicy(Qt::FocusPolicy) */

void __thiscall QWidget::setFocusPolicy(QWidget *this,char param_2)

{
  do {
    *(byte *)(*(int *)(this + 0x14) + 0xc) =
         *(byte *)(*(int *)(this + 0x14) + 0xc) & 0xf | param_2 << 4;
    if (*(int *)(*(int *)(this + 4) + 0x40) == 0) {
      return;
    }
    this = (QWidget *)FUN_4186e0fe(*(int *)(*(int *)(this + 4) + 0x40) + 0x18);
  } while (this != (QWidget *)0x0);
  return;
}
