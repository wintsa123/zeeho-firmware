// 功能：实现 mirrored：处理相关业务逻辑；调用 QImage::mirrored、mirrored_helper，返回处理结果。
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
