// 功能：返回表达式 *(int *)(this + 4) == *(int *)(this + 8) 的值。
// 名称：Empty
// 地址：0x3aaff0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::StrPair::Empty() const */

bool __thiscall Aws::External::tinyxml2::StrPair::Empty(StrPair *this)

{
  return *(int *)(this + 4) == *(int *)(this + 8);
}
