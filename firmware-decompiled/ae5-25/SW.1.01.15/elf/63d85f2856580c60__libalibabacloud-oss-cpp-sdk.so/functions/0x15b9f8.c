// 功能：通过过程链接表转发对 std::_Deque_base::~_Deque_base 的调用。
// 名称：~_Deque_base
// 地址：0x15b9f8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::_Deque_base<long,std::allocator<long>>::~_Deque_base
          (_Deque_base<long,std::allocator<long>> *this)

{
  ~_Deque_base(this);
  return;
}
