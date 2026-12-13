// 功能：构造 QFontDialogOptions 对象。
// 名称：QFontDialogOptions
// 地址：0x41aef41c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontDialogOptions::QFontDialogOptions() */

QFontDialogOptions * __thiscall QFontDialogOptions::QFontDialogOptions(QFontDialogOptions *this)

{
  undefined4 *puVar1;

  puVar1 = operator_new(0xc);
  *puVar1 = 0;
  puVar1[1] = 0;
  *(undefined4 **)this = puVar1;
  puVar1[2] = &QArrayData::shared_null;
  FUN_41aefe48();
  return this;
}
