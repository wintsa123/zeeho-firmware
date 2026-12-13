// 功能：构造 CodeGeneratorResponse_File 对象。
// 名称：CodeGeneratorResponse_File
// 地址：0x3ec88
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::CodeGeneratorResponse_File::CodeGeneratorResponse_File(google::protobuf::compiler::CodeGeneratorResponse_File
   const&) */

CodeGeneratorResponse_File * __thiscall
google::protobuf::compiler::CodeGeneratorResponse_File::CodeGeneratorResponse_File
          (CodeGeneratorResponse_File *this,CodeGeneratorResponse_File *param_1)

{
  *(undefined ***)this = &PTR__CodeGeneratorResponse_File_000a0718;
  google::protobuf::UnknownFieldSet::UnknownFieldSet((UnknownFieldSet *)(this + 4));
  SharedCtor(this);
  MergeFrom(this,param_1);
  return this;
}
