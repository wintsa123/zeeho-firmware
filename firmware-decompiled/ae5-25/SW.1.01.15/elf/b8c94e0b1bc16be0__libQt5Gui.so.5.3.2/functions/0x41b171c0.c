// 功能：实现 smoothSizes：处理相关业务逻辑；调用 QFontDatabase::smoothSizes、pointSizes，返回处理结果。
// 名称：smoothSizes
// 地址：0x41b171c0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontDatabase::smoothSizes(QString const&, QString const&) */

QString * QFontDatabase::smoothSizes(QString *param_1,QString *param_2)

{
  pointSizes(param_1,param_2);
  return param_1;
}
