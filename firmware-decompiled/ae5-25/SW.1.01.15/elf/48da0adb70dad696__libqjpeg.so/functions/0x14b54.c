// 功能：功能未能确认；可见对 QImageIOPlugin 的调用。
// 名称：FUN_00014b54
// 地址：0x14b54
// 组件：libqjpeg.so
// 反编译器：Ghidra 12.2

QImageIOPlugin * FUN_00014b54(QImageIOPlugin *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_00014a62_1_00025e94;
  QImageIOPlugin::~QImageIOPlugin(param_1);
  return param_1;
}
