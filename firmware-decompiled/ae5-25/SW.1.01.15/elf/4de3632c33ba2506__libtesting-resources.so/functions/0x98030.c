// 功能：通过过程链接表转发对 testing::internal::GetCurrentExecutableName 的调用。
// 名称：GetCurrentExecutableName
// 地址：0x98030
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::internal::GetCurrentExecutableName(internal *this)

{
  GetCurrentExecutableName(this);
  return;
}
