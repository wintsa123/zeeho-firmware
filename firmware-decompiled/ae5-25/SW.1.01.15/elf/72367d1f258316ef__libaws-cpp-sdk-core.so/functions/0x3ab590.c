// 功能：将 (XMLText)param_1 写入 this[0x34]。
// 名称：SetCData
// 地址：0x3ab590
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLText::SetCData(bool) */

void __thiscall Aws::External::tinyxml2::XMLText::SetCData(XMLText *this,bool param_1)

{
  this[0x34] = (XMLText)param_1;
  return;
}
