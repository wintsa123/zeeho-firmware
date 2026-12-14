// 功能：实现 instance：处理相关业务逻辑；调用 QColormap::instance、QColormap，返回处理结果。
// 名称：instance
// 地址：0x41988df0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColormap::instance(int) */

int QColormap::instance(int param_1)

{
  QColormap((QColormap *)param_1);
  return param_1;
}
