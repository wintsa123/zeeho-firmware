// 功能：实现 Erase：清理、释放相关资源或注销对象；调用 webrtc::MapWrapper::Erase、find、erase_abi_cxx11_，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：Erase
// 地址：0x3b1e6
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::MapWrapper::Erase(webrtc::MapItem*) */

undefined4 webrtc::MapWrapper::Erase(MapItem *param_1)

{
  MapItem *pMVar1;
  int in_r1;

  if ((in_r1 == 0) ||
     (pMVar1 = (MapItem *)
               std::
               _Rb_tree<int,std::pair<int_const,webrtc::MapItem*>,std::_Select1st<std::pair<int_const,webrtc::MapItem*>>,std::less<int>,std::allocator<std::pair<int_const,webrtc::MapItem*>>>
               ::find((_Rb_tree<int,std::pair<int_const,webrtc::MapItem*>,std::_Select1st<std::pair<int_const,webrtc::MapItem*>>,std::less<int>,std::allocator<std::pair<int_const,webrtc::MapItem*>>>
                       *)param_1,(int *)(in_r1 + 4)), pMVar1 == param_1 + 4)) {
    return 0xffffffff;
  }
  if (*(int **)(pMVar1 + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)(pMVar1 + 0x14) + 4))();
  }
  std::
  _Rb_tree<int,std::pair<int_const,webrtc::MapItem*>,std::_Select1st<std::pair<int_const,webrtc::MapItem*>>,std::less<int>,std::allocator<std::pair<int_const,webrtc::MapItem*>>>
  ::erase_abi_cxx11_((_Rb_tree<int,std::pair<int_const,webrtc::MapItem*>,std::_Select1st<std::pair<int_const,webrtc::MapItem*>>,std::less<int>,std::allocator<std::pair<int_const,webrtc::MapItem*>>>
                      *)param_1,pMVar1);
  return 0;
}
