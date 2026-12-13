// 功能：功能未能确认；可见对 QPixmapFilter 的调用。
// 名称：FUN_41998398
// 地址：0x41998398
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QPixmapFilter * FUN_41998398(QPixmapFilter *param_1)

{
  *(undefined ***)param_1 = &PTR_metaObject_41a34118;
  QPixmapFilter::~QPixmapFilter(param_1);
  return param_1;
}
