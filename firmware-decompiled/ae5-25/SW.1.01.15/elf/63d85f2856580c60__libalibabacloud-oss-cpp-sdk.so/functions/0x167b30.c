// 功能：通过过程链接表转发对 std::set::~set 的调用。
// 名称：~set
// 地址：0x167b30
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::set<unsigned_long_long,std::less<unsigned_long_long>,std::allocator<unsigned_long_long>>::~set
          (set<unsigned_long_long,std::less<unsigned_long_long>,std::allocator<unsigned_long_long>>
           *this)

{
  ~set(this);
  return;
}
