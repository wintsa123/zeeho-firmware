// 功能：功能未能确认；可见对 _M_reset 的调用。
// 名称：_M_move_data
// 地址：0x17a9da
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_header::_M_move_data(std::_Rb_tree_header&) */

void __thiscall std::_Rb_tree_header::_M_move_data(_Rb_tree_header *this,_Rb_tree_header *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(_Rb_tree_header **)(*(int *)(this + 4) + 4) = this;
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  _M_reset(param_1);
  return;
}
