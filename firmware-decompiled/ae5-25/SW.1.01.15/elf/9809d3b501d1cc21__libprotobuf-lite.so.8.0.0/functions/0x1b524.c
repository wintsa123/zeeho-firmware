// 功能：通过过程链接表转发对 google::protobuf::io::CodedOutputStream::CodedOutputStream 的调用。
// 名称：CodedOutputStream
// 地址：0x1b524
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

void __thiscall
google::protobuf::io::CodedOutputStream::CodedOutputStream
          (CodedOutputStream *this,ZeroCopyOutputStream *param_1)

{
  CodedOutputStream(this,param_1);
  return;
}
