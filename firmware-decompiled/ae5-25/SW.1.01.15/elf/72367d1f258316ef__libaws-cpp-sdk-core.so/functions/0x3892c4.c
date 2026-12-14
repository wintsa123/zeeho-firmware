// 功能：向给定 FILE 流输出 XMLWriter 生成的文档内容，处理写入及关闭错误并返回错误码。
// 名称：SaveFile
// 地址：0x3892c4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLDocument::SaveFile(_IO_FILE*, bool) */

undefined4 __thiscall
Aws::External::tinyxml2::XMLDocument::SaveFile(XMLDocument *this,_IO_FILE *param_1,bool param_2)

{
  undefined4 uVar1;
  XMLPrinter aXStack_100 [244];

  ClearError(this);
  XMLPrinter::XMLPrinter(aXStack_100,param_1,param_2,0);
  Print(this,aXStack_100);
  uVar1 = *(undefined4 *)(this + 0x38);
  XMLPrinter::~XMLPrinter(aXStack_100);
  return uVar1;
}
