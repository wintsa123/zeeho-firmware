// 功能：功能未能确认。
// 名称：validator
// 地址：0x418e1d78
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLineEdit::validator() const */

undefined4 __thiscall QLineEdit::validator(QLineEdit *this)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = *(int *)(*(int *)(*(int *)(this + 4) + 0x100) + 0x54);
  uVar2 = 0;
  if ((iVar1 != 0) && (uVar2 = 0, *(int *)(iVar1 + 4) != 0)) {
    uVar2 = *(undefined4 *)(*(int *)(*(int *)(this + 4) + 0x100) + 0x58);
  }
  return uVar2;
}
