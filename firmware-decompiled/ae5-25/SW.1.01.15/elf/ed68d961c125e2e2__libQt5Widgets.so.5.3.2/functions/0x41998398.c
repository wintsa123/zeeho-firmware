// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPixmapFilter::~QPixmapFilter，操作全局量 PTR_metaObject_41a34118，返回处理结果。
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
