// 功能：通过过程链接表转发对 std::__weak_count::~__weak_count 的调用。
// 名称：~__weak_count
// 地址：0x168118
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__weak_count<(__gnu_cxx::_Lock_policy)2>::~__weak_count
          (__weak_count<(__gnu_cxx::_Lock_policy)2> *this)

{
  ~__weak_count(this);
  return;
}
