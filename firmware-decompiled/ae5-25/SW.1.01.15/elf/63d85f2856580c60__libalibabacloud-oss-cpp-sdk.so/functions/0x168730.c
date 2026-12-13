// 功能：通过过程链接表转发对 std::vector::~vector 的调用。
// 名称：~vector
// 地址：0x168730
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<void*,std::allocator<void*>>::~vector(vector<void*,std::allocator<void*>> *this)

{
  ~vector(this);
  return;
}
