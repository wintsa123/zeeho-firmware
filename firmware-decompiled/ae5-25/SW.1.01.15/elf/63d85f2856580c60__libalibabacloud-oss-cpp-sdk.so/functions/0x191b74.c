// 功能：功能未能确认；可见将 0 写入 this 偏移 8 处的操作。
// 名称：_M_init
// 地址：0x191b74
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_List_node_header::_M_init() */

void __thiscall std::__detail::_List_node_header::_M_init(_List_node_header *this)

{
  *(_List_node_header **)(this + 4) = this;
  *(undefined4 *)this = *(undefined4 *)(this + 4);
  *(undefined4 *)(this + 8) = 0;
  return;
}
