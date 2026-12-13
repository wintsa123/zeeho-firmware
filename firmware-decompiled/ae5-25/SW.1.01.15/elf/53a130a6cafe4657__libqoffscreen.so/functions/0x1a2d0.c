// 功能：功能未能确认；可见对 QFontEngineFT 的调用。
// 名称：FUN_0001a2d0
// 地址：0x1a2d0
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

QFontEngineFT * FUN_0001a2d0(QFontEngineFT *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_0001a2d0_1_0002fc40;
  QFontEngineFT::~QFontEngineFT(param_1);
  return param_1;
}
