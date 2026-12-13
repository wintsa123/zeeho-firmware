// 功能：析构 ErrorPrinter 对象。
// 名称：~ErrorPrinter
// 地址：0x3b270
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* non-virtual thunk to
   google::protobuf::compiler::CommandLineInterface::ErrorPrinter::~ErrorPrinter() */

MultiFileErrorCollector * __thiscall
google::protobuf::compiler::CommandLineInterface::ErrorPrinter::~ErrorPrinter(ErrorPrinter *this)

{
  MultiFileErrorCollector *this_00;

  this_00 = (MultiFileErrorCollector *)(this + -4);
  *(undefined ***)(this + -4) = &PTR__ErrorPrinter_000a05f4;
  *(undefined ***)this = &PTR__ErrorPrinter_000a060c;
  google::protobuf::io::ErrorCollector::~ErrorCollector((ErrorCollector *)this);
  google::protobuf::compiler::MultiFileErrorCollector::~MultiFileErrorCollector(this_00);
  operator_delete(this_00,0x10);
  return this_00;
}
