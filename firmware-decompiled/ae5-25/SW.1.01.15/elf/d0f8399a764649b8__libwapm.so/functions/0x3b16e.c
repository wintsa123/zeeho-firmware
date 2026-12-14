// 功能：实现 Last：处理相关业务逻辑；调用 webrtc::MapWrapper::Last、std::_Rb_tree_decrement，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：Last
// 地址：0x3b16e
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::MapWrapper::Last() const */

undefined4 __thiscall webrtc::MapWrapper::Last(MapWrapper *this)

{
  int iVar1;
  undefined4 uVar2;

  if (*(_Rb_tree_node_base **)(this + 0xc) == (_Rb_tree_node_base *)(this + 4)) {
    uVar2 = 0;
  }
  else {
    iVar1 = std::_Rb_tree_decrement((_Rb_tree_node_base *)(this + 4));
    uVar2 = *(undefined4 *)(iVar1 + 0x14);
  }
  return uVar2;
}
