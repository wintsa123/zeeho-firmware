// 功能：通过过程链接表转发对 testing::internal::CodeLocation::~CodeLocation 的调用。
// 名称：~CodeLocation
// 地址：0x9c14c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::internal::CodeLocation::~CodeLocation(CodeLocation *this)

{
  ~CodeLocation(this);
  return;
}
