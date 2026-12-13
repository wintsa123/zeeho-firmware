// 功能：返回表达式 *(int *)(this + 0x38) != 0 的值。
// 名称：Error
// 地址：0x3aba34
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLDocument::Error() const */

bool __thiscall Aws::External::tinyxml2::XMLDocument::Error(XMLDocument *this)

{
  return *(int *)(this + 0x38) != 0;
}
