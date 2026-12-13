// 功能：构造 _Rb_tree_header 对象。
// 名称：_Rb_tree_header
// 地址：0x11bba
// 组件：libservice_common.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_header::_Rb_tree_header() */

void __thiscall std::_Rb_tree_header::_Rb_tree_header(_Rb_tree_header *this)

{
  *(_Rb_tree_header **)(this + 8) = this;
  *(_Rb_tree_header **)(this + 0xc) = this;
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  return;
}
