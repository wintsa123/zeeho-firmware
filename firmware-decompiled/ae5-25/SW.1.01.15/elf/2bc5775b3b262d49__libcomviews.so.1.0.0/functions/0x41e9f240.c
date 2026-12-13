// 功能：ComLoading：设置 AutoLoading。
// 名称：setAutoLoading
// 地址：0x41e9f240
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComLoading::setAutoLoading(bool) */

void __thiscall ComLoading::setAutoLoading(ComLoading *this,bool param_1)

{
  this[0x28] = (ComLoading)param_1;
  return;
}
