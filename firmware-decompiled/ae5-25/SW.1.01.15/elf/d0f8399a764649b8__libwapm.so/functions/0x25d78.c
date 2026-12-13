// 功能：通过过程链接表转发对 std::vector::_M_default_append 的调用。
// 名称：_M_default_append
// 地址：0x25d78
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<webrtc::SortKey<unsigned_int>*,std::allocator<webrtc::SortKey<unsigned_int>*>>::
_M_default_append(vector<webrtc::SortKey<unsigned_int>*,std::allocator<webrtc::SortKey<unsigned_int>*>>
                  *this,uint param_1)

{
  _M_default_append(this,param_1);
  return;
}
