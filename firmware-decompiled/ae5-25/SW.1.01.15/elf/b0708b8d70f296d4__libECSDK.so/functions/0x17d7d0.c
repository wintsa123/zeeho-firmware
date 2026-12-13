// 功能：StreamWriterBuilder：按下标访问元素。
// 名称：operator[]
// 地址：0x17d7d0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::StreamWriterBuilder::operator[](std::__cxx11::string) */

void __thiscall Json::StreamWriterBuilder::operator[](StreamWriterBuilder *this,string *param_2)

{
  Value::operator[]((Value *)(this + 8),param_2);
  return;
}
