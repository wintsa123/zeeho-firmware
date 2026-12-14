// 功能：实现 Next：处理相关业务逻辑；调用 webrtc::MapWrapper::Next、find、std::_Rb_tree_increment，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：Next
// 地址：0x3b186
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::MapWrapper::Next(webrtc::MapItem*) const */

undefined4 __thiscall webrtc::MapWrapper::Next(MapWrapper *this,MapItem *param_1)

{
  _Rb_tree_node_base *p_Var1;
  MapWrapper *pMVar2;

  if (param_1 != (MapItem *)0x0) {
    p_Var1 = (_Rb_tree_node_base *)
             std::
             _Rb_tree<int,std::pair<int_const,webrtc::MapItem*>,std::_Select1st<std::pair<int_const,webrtc::MapItem*>>,std::less<int>,std::allocator<std::pair<int_const,webrtc::MapItem*>>>
             ::find((_Rb_tree<int,std::pair<int_const,webrtc::MapItem*>,std::_Select1st<std::pair<int_const,webrtc::MapItem*>>,std::less<int>,std::allocator<std::pair<int_const,webrtc::MapItem*>>>
                     *)this,(int *)(param_1 + 4));
    if ((this + 4 != (MapWrapper *)p_Var1) &&
       (pMVar2 = (MapWrapper *)std::_Rb_tree_increment(p_Var1), this + 4 != pMVar2)) {
      return *(undefined4 *)(pMVar2 + 0x14);
    }
  }
  return 0;
}
