// 功能：析构 iAP2PlaylistGroupImpl 对象。
// 名称：~iAP2PlaylistGroupImpl
// 地址：0x1ab80
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

/* media_library::iAP2PlaylistGroupImpl::~iAP2PlaylistGroupImpl() */

iAP2PlaylistGroupImpl * __thiscall
media_library::iAP2PlaylistGroupImpl::~iAP2PlaylistGroupImpl(iAP2PlaylistGroupImpl *this)

{
  _Rb_tree_node_base *p_Var1;
  void *pvVar2;
  _Rb_tree_node_base *p_Var3;
  PlaylistImpl *this_00;

  *(undefined ***)this = &PTR__iAP2PlaylistGroupImpl_0002ee94;
  p_Var3 = *(_Rb_tree_node_base **)(this + 0x18);
  while ((_Rb_tree_node_base *)(this + 0x10) != p_Var3) {
    this_00 = *(PlaylistImpl **)(p_Var3 + 0x14);
    if (this_00 != (PlaylistImpl *)0x0) {
      PlaylistImpl::~PlaylistImpl(this_00);
      operator_delete(this_00);
      p_Var1 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var3);
      pvVar2 = (void *)std::_Rb_tree_rebalance_for_erase(p_Var3,(_Rb_tree_node_base *)(this + 0x10))
      ;
      operator_delete(pvVar2);
      *(int *)(this + 0x20) = *(int *)(this + 0x20) + -1;
      p_Var3 = p_Var1;
    }
  }
  std::
  _Rb_tree<unsigned_int,std::pair<unsigned_int_const,media_library::PlaylistImpl*>,std::_Select1st<std::pair<unsigned_int_const,media_library::PlaylistImpl*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,media_library::PlaylistImpl*>>>
  ::_M_erase((_Rb_tree<unsigned_int,std::pair<unsigned_int_const,media_library::PlaylistImpl*>,std::_Select1st<std::pair<unsigned_int_const,media_library::PlaylistImpl*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,media_library::PlaylistImpl*>>>
              *)(this + 0xc),*(_Rb_tree_node **)(this + 0x14));
  return this;
}
