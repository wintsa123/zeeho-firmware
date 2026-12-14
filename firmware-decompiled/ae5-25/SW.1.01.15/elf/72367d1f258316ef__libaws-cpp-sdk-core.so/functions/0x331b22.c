// 功能：从另一红黑树头节点搬移根节点、最左/最右节点和节点计数
// 名称：_M_move_data
// 地址：0x331b22
// 组件：libaws-cpp-sdk-core.so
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
