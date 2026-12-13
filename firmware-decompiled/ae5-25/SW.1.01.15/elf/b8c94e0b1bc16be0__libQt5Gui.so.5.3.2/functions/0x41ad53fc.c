// 功能：功能未能确认；可见对 mirrored_helper 的调用。
// 名称：mirrored
// 地址：0x41ad53fc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImage::mirrored(bool, bool) const */

bool QImage::mirrored(bool param_1,bool param_2)

{
  mirrored_helper(param_1,param_2);
  return param_1;
}
