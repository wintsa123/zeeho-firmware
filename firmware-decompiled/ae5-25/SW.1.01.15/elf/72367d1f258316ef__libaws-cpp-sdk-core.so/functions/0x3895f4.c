// 功能：构造 XMLPrinter 对象。
// 名称：XMLPrinter
// 地址：0x3895f4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLPrinter::XMLPrinter(_IO_FILE*, bool, int) */

XMLPrinter * __thiscall
Aws::External::tinyxml2::XMLPrinter::XMLPrinter
          (XMLPrinter *this,_IO_FILE *param_1,bool param_2,int param_3)

{
  int local_18;
  int local_14;

  XMLVisitor::XMLVisitor((XMLVisitor *)this);
  *(undefined ***)this = &PTR__XMLPrinter_0065e7a4;
  this[4] = (XMLPrinter)0x0;
  DynArray<char_const*,10>::DynArray((DynArray<char_const*,10> *)(this + 8));
  this[0x3c] = (XMLPrinter)0x1;
  *(_IO_FILE **)(this + 0x40) = param_1;
  *(int *)(this + 0x44) = param_3;
  *(undefined4 *)(this + 0x48) = 0xffffffff;
  this[0x4c] = (XMLPrinter)0x1;
  this[0x4d] = (XMLPrinter)param_2;
  DynArray<char,20>::DynArray((DynArray<char,20> *)(this + 0xd0));
  for (local_14 = 0; local_14 < 0x40; local_14 = local_14 + 1) {
    this[local_14 + 0x4e] = (XMLPrinter)0x0;
    this[local_14 + 0x8e] = (XMLPrinter)0x0;
  }
  for (local_18 = 0; local_18 < 7; local_18 = local_18 + 1) {
    this[(byte)(&DAT_0065be60)[local_18 * 0xc] + 0x4e] = (XMLPrinter)0x1;
  }
  this[0xb4] = (XMLPrinter)0x1;
  this[0xca] = (XMLPrinter)0x1;
  this[0xcc] = (XMLPrinter)0x1;
  this[0x98] = (XMLPrinter)0x1;
  this[0x9b] = (XMLPrinter)0x1;
  DynArray<char,20>::Push((DynArray<char,20> *)(this + 0xd0),'\0');
  return this;
}
