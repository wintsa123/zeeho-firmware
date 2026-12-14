// 功能：实现 fontTable：处理相关业务逻辑；调用 QRawFont::fontTable、QFontEngine::getSfntTable，根据条件分支处理，返回处理结果。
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
