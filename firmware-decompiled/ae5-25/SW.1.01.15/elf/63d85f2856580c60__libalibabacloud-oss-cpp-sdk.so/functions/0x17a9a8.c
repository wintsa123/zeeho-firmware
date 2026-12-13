// 功能：构造 _Rb_tree_header 对象。
// 名称：_Rb_tree_header
// 地址：0x17a9a8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_header::_Rb_tree_header(std::_Rb_tree_header&&) */

_Rb_tree_header * __thiscall
std::_Rb_tree_header::_Rb_tree_header(_Rb_tree_header *this,_Rb_tree_header *param_1)

{
  if (*(int *)(param_1 + 4) == 0) {
    *(undefined4 *)this = 0;
    _M_reset(this);
  }
  else {
    _M_move_data(this,param_1);
  }
  return this;
}
