// 功能：通过过程链接表转发对 std::tuple::tuple 的调用。
// 名称：tuple<std::thread::_State*,std::default_delete<std::thread::_State>,true>
// 地址：0x168cc4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::tuple<std::thread::_State*,std::default_delete<std::thread::_State>>::
tuple<std::thread::_State*,std::default_delete<std::thread::_State>,true>
          (tuple<std::thread::_State*,std::default_delete<std::thread::_State>> *this)

{
  tuple<std::thread::_State*,std::default_delete<std::thread::_State>,true>(this);
  return;
}
