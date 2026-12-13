// 功能：功能未能确认。
// 名称：aspectFromQtToDisplay
// 地址：0x3a6f4
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* DisplayControlPrivate::aspectFromQtToDisplay(Qt::AspectRatioMode) const */

int __thiscall DisplayControlPrivate::aspectFromQtToDisplay(undefined4 param_1,int param_2)

{
  if ((param_2 != 1) && (param_2 != 2)) {
    param_2 = 0;
  }
  return param_2;
}
