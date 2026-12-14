// 功能：实现 SetValue：设置、写入或发送数据；调用 PList::Real::SetValue、plist_set_real_val，返回处理结果。
// 名称：SetValue
// 地址：0x17f90
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::Real::SetValue(double) */

void PList::Real::SetValue(double param_1)

{
  int in_r0;

  plist_set_real_val(SUB84(param_1,0),*(undefined4 *)(in_r0 + 4));
  return;
}
