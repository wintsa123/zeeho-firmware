// 功能：实现 _M_reset：清理、释放相关资源或注销对象；调用 std::_Rb_tree_header::_M_reset，读写参数对象字段，返回处理结果。
// 名称：_M_reset
// 地址：0x17aa22
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_header::_M_reset() */

void __thiscall std::_Rb_tree_header::_M_reset(_Rb_tree_header *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(_Rb_tree_header **)(this + 8) = this;
  *(_Rb_tree_header **)(this + 0xc) = this;
  *(undefined4 *)(this + 0x10) = 0;
  return;
}
