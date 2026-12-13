// 功能：StreamWriterBuilder：按下标访问元素。
// 名称：operator[]
// 地址：0x7a0d4
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::StreamWriterBuilder::operator[](std::__cxx11::string const&) */

void Json::StreamWriterBuilder::operator[](string *param_1)

{
  string *in_r1;

  Value::operator[]((Value *)(param_1 + 8),in_r1);
  return;
}
