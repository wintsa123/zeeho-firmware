// 功能：调用 ErrorIDToName 并返回其结果。
// 名称：ErrorName
// 地址：0x389572
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLDocument::ErrorName() const */

undefined4 __thiscall Aws::External::tinyxml2::XMLDocument::ErrorName(XMLDocument *this)

{
  undefined4 uVar1;

  uVar1 = ErrorIDToName(*(undefined4 *)(this + 0x38));
  return uVar1;
}
