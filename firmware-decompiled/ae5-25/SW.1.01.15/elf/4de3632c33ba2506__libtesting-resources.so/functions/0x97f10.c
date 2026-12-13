// 功能：通过过程链接表转发对 std::_Vector_base::~_Vector_base 的调用。
// 名称：~_Vector_base
// 地址：0x97f10
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::_Vector_base<testing::TestPartResult,std::allocator<testing::TestPartResult>>::~_Vector_base
          (_Vector_base<testing::TestPartResult,std::allocator<testing::TestPartResult>> *this)

{
  ~_Vector_base(this);
  return;
}
