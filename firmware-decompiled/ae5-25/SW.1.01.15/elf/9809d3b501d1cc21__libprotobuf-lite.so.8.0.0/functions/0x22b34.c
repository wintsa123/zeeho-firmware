// 功能：析构 CodedOutputStream 对象。
// 名称：~CodedOutputStream
// 地址：0x22b34
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::CodedOutputStream::~CodedOutputStream() */

CodedOutputStream * __thiscall
google::protobuf::io::CodedOutputStream::~CodedOutputStream(CodedOutputStream *this)

{
  if (0 < *(int *)(this + 8)) {
    (**(code **)(**(int **)this + 0xc))();
  }
  return this;
}
