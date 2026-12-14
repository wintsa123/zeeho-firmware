// 功能：实现 visualAlignment：处理相关业务逻辑；调用 QStyle::visualAlignment，根据条件分支处理，返回处理结果。
// 名称：visualAlignment
// 地址：0x41897fa4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStyle::visualAlignment(Qt::LayoutDirection, QFlags<Qt::AlignmentFlag>) */

uint QStyle::visualAlignment(int param_1,uint param_2)

{
  if ((param_2 & 0x1f) == 0) {
    param_2 = param_2 | 1;
  }
  if ((-1 < (int)(param_2 << 0x1b)) && ((param_2 & 3) != 0)) {
    if (param_1 == 1) {
      param_2 = param_2 ^ 3;
    }
    param_2 = param_2 | 0x10;
  }
  return param_2;
}
