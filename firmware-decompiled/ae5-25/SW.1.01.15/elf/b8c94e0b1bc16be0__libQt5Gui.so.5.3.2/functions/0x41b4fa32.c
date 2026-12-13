// 功能：QRawFont：比较两个值是否相等。
// 名称：operator==
// 地址：0x41b4fa32
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRawFont::TEMPNAMEPLACEHOLDERVALUE(QRawFont const&) const */

bool __thiscall QRawFont::operator==(QRawFont *this,QRawFont *param_1)

{
  return **(int **)this == **(int **)param_1;
}
