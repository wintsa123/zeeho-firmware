// 功能：实现 Previous：处理相关业务逻辑；调用 webrtc::MapWrapper::Previous、find、std::_Rb_tree_decrement，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：Previous
// 地址：0x3b1a8
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::MapWrapper::Previous(webrtc::MapItem*) const */

undefined4 __thiscall webrtc::MapWrapper::Previous(MapWrapper *this,MapItem *param_1)

{
  undefined4 uVar1;
  _Rb_tree_node_base *p_Var2;
  int iVar3;

  if (((param_1 == (MapItem *)0x0) ||
      (p_Var2 = (_Rb_tree_node_base *)
                std::
                _Rb_tree<int,std::pair<int_const,webrtc::MapItem*>,std::_Select1st<std::pair<int_const,webrtc::MapItem*>>,std::less<int>,std::allocator<std::pair<int_const,webrtc::MapItem*>>>
                ::find((_Rb_tree<int,std::pair<int_const,webrtc::MapItem*>,std::_Select1st<std::pair<int_const,webrtc::MapItem*>>,std::less<int>,std::allocator<std::pair<int_const,webrtc::MapItem*>>>
                        *)this,(int *)(param_1 + 4)), p_Var2 == (_Rb_tree_node_base *)(this + 4)))
     || (p_Var2 == *(_Rb_tree_node_base **)(this + 0xc))) {
    uVar1 = 0;
  }
  else {
    iVar3 = std::_Rb_tree_decrement(p_Var2);
    uVar1 = *(undefined4 *)(iVar3 + 0x14);
  }
  return uVar1;
}
