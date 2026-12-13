// 功能：功能未能确认；可见对 addIfClose 的调用。
// 名称：length
// 地址：0x41b566dc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBezier::length(float) const */

float QBezier::length(float param_1)

{
  QBezier *in_r0;
  float local_c [2];

  local_c[0] = 0.0;
  addIfClose(in_r0,local_c,param_1);
  return local_c[0];
}
