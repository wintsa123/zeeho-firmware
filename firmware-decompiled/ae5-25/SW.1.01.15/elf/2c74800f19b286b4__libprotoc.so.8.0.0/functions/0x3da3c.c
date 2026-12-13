// 功能：将 param_1 写入 this 偏移 0x2c 处的字段。
// 名称：SetCachedSize
// 地址：0x3da3c
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::CodeGeneratorRequest::SetCachedSize(int) const */

void __thiscall
google::protobuf::compiler::CodeGeneratorRequest::SetCachedSize
          (CodeGeneratorRequest *this,int param_1)

{
  *(int *)(this + 0x2c) = param_1;
  return;
}
