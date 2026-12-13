// 功能：析构 ErrorPrinter 对象。
// 名称：~ErrorPrinter
// 地址：0x3b238
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::CommandLineInterface::ErrorPrinter::~ErrorPrinter() */

ErrorPrinter * __thiscall
google::protobuf::compiler::CommandLineInterface::ErrorPrinter::~ErrorPrinter(ErrorPrinter *this)

{
  *(undefined ***)this = &PTR__ErrorPrinter_000a05f4;
  *(undefined ***)(this + 4) = &PTR__ErrorPrinter_000a060c;
  google::protobuf::io::ErrorCollector::~ErrorCollector((ErrorCollector *)(this + 4));
  google::protobuf::compiler::MultiFileErrorCollector::~MultiFileErrorCollector
            ((MultiFileErrorCollector *)this);
  operator_delete(this,0x10);
  return this;
}
