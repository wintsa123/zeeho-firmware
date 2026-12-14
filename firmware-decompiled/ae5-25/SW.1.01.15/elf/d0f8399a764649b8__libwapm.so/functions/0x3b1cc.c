// 功能：实现 Find：查询、读取或获取所需数据；调用 webrtc::MapWrapper::Find、find，根据条件分支处理，返回处理结果。
// 名称：Find
// 地址：0x3b1cc
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::MapWrapper::Find(int) const */

undefined4 __thiscall webrtc::MapWrapper::Find(MapWrapper *this,int param_1)

{
  MapWrapper *pMVar1;
  undefined4 uVar2;
  int local_c;

  local_c = param_1;
  pMVar1 = (MapWrapper *)
           std::
           _Rb_tree<int,std::pair<int_const,webrtc::MapItem*>,std::_Select1st<std::pair<int_const,webrtc::MapItem*>>,std::less<int>,std::allocator<std::pair<int_const,webrtc::MapItem*>>>
           ::find((_Rb_tree<int,std::pair<int_const,webrtc::MapItem*>,std::_Select1st<std::pair<int_const,webrtc::MapItem*>>,std::less<int>,std::allocator<std::pair<int_const,webrtc::MapItem*>>>
                   *)this,&local_c);
  if (pMVar1 == this + 4) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(pMVar1 + 0x14);
  }
  return uVar2;
}
