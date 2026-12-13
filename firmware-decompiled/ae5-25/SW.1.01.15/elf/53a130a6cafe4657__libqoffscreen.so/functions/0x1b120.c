// 功能：功能未能确认；可见对 QTransform::type 的调用。
// 名称：supportsTransformation
// 地址：0x1b120
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

/* QFontEngineFT::supportsTransformation(QTransform const&) const */

bool QFontEngineFT::supportsTransformation(QTransform *param_1)

{
  int iVar1;

  iVar1 = QTransform::type();
  return iVar1 < 2;
}
