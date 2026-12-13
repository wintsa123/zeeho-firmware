// 功能：功能未能确认。
// 名称：transpose
// 地址：0x4150bf0c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSizeF::transpose() */

void __thiscall QSizeF::transpose(QSizeF *this)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(this + 4);
  *(undefined4 *)(this + 4) = *(undefined4 *)this;
  *(undefined4 *)this = uVar1;
  return;
}
