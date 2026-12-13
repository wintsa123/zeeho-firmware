// 功能：通过过程链接表转发对 std::unique_ptr::unique_ptr 的调用。
// 名称：unique_ptr<std::default_delete<std::thread::_State>,void>
// 地址：0x16579c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::unique_ptr<std::thread::_State,std::default_delete<std::thread::_State>>::
unique_ptr<std::default_delete<std::thread::_State>,void>
          (unique_ptr<std::thread::_State,std::default_delete<std::thread::_State>> *this,
          _State *param_1)

{
  unique_ptr<std::default_delete<std::thread::_State>,void>(this,param_1);
  return;
}
