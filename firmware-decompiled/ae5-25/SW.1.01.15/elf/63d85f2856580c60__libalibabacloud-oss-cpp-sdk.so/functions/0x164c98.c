// 功能：通过过程链接表转发对 std::function::~function 的调用。
// 名称：~function
// 地址：0x164c98
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::function<void(unsigned_int,long_long,long_long,void*)>::~function
          (function<void(unsigned_int,long_long,long_long,void*)> *this)

{
  ~function(this);
  return;
}
