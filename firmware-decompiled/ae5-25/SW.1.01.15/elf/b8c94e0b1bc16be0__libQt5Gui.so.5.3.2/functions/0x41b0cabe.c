// 功能：实现 supportsTransformation：处理相关业务逻辑；调用 QFontEngine::supportsTransformation、QTransform::type，返回处理结果。
// 名称：supportsTransformation
// 地址：0x41b0cabe
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontEngine::supportsTransformation(QTransform const&) const */

bool __thiscall QFontEngine::supportsTransformation(QFontEngine *this,QTransform *param_1)

{
  int iVar1;

  iVar1 = QTransform::type(param_1);
  return iVar1 < 0x10;
}
