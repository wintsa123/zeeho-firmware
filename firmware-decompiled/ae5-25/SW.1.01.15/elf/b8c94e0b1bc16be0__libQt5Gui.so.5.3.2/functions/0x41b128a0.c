// 功能：实现 width：处理相关业务逻辑；调用 QFontMetrics::width，操作全局量 LAB_41aca560，返回处理结果。
// 名称：width
// 地址：0x41b128a0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontMetrics::width(QString const&, int) const */

void QFontMetrics::width(QString *param_1,int param_2)

{
  undefined4 in_r2;

  (*(code *)&LAB_41aca560)(param_1,param_2,in_r2,0);
  return;
}
