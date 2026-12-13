// 功能：QImageReader：设置 DecideFormatFromContent。
// 名称：setDecideFormatFromContent
// 地址：0x41af7e80
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImageReader::setDecideFormatFromContent(bool) */

void __thiscall QImageReader::setDecideFormatFromContent(QImageReader *this,bool param_1)

{
  *(bool *)(*(int *)this + 5) = param_1;
  return;
}
