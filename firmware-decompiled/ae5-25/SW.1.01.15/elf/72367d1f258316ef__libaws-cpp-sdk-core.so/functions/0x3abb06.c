// 功能：返回 XMLPrinter 内部字符动态数组的缓冲区指针。
// 名称：CStr
// 地址：0x3abb06
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLPrinter::CStr() const */

undefined4 __thiscall Aws::External::tinyxml2::XMLPrinter::CStr(XMLPrinter *this)

{
  undefined4 uVar1;

  uVar1 = DynArray<char,20>::Mem((DynArray<char,20> *)(this + 0xd0));
  return uVar1;
}
