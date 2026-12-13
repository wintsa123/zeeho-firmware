// 功能：构造 QColorDialogOptions 对象。
// 名称：QColorDialogOptions
// 地址：0x41aef52a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColorDialogOptions::QColorDialogOptions() */

QColorDialogOptions * __thiscall QColorDialogOptions::QColorDialogOptions(QColorDialogOptions *this)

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
