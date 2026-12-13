// 功能：将 param_1 写入 this 偏移 0x1c 处的字段。
// 名称：SetCachedSize
// 地址：0x3dab4
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::CodeGeneratorResponse::SetCachedSize(int) const */

void __thiscall
google::protobuf::compiler::CodeGeneratorResponse::SetCachedSize
          (CodeGeneratorResponse *this,int param_1)

{
  *(int *)(this + 0x1c) = param_1;
  return;
}
