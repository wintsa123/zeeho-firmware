// 功能：通过过程链接表转发对 std::unique_ptr::~unique_ptr 的调用。
// 名称：~unique_ptr
// 地址：0x15f46c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::unique_ptr<std::thread::_State,std::default_delete<std::thread::_State>>::~unique_ptr
          (unique_ptr<std::thread::_State,std::default_delete<std::thread::_State>> *this)

{
  ~unique_ptr(this);
  return;
}
