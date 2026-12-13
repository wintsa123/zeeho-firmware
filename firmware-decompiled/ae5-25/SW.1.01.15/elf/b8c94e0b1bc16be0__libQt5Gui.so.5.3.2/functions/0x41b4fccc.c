// 功能：功能未能确认；可见对 QFontEngine::getSfntTable 的调用。
// 名称：fontTable
// 地址：0x41b4fccc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRawFont::fontTable(char const*) const */

QRawFont * __thiscall QRawFont::fontTable(QRawFont *this,char *param_1)

{
  if (**(int **)param_1 == 0) {
    *(undefined4 **)this = &QArrayData::shared_null;
  }
  else {
    QFontEngine::getSfntTable((uint)this);
  }
  return this;
}
