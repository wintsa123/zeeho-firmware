// 功能：初始化 std::list 节点头，使前后指针指向自身并置大小为 0。
// 名称：_M_init
// 地址：0xbd456
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::__detail::_List_node_header::_M_init() */

void __thiscall std::__detail::_List_node_header::_M_init(_List_node_header *this)

{
  *(_List_node_header **)(this + 4) = this;
  *(undefined4 *)this = *(undefined4 *)(this + 4);
  *(undefined4 *)(this + 8) = 0;
  return;
}
