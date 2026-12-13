// 功能：通过过程链接表转发对 std::allocator::~allocator 的调用。
// 名称：~allocator
// 地址：0x165838
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::allocator<AlibabaCloud::OSS::Bucket>::~allocator(allocator<AlibabaCloud::OSS::Bucket> *this)

{
  ~allocator(this);
  return;
}
