// 功能：实现 CopyFrom：复制、移动或整理数据；调用 google::protobuf::compiler::CodeGeneratorResponse_File::CopyFrom、MergeFrom，根据条件分支处理，返回处理结果。
// 名称：CopyFrom
// 地址：0x3ed58
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::CodeGeneratorResponse_File::CopyFrom(google::protobuf::compiler::CodeGeneratorResponse_File
   const&) */

void __thiscall
google::protobuf::compiler::CodeGeneratorResponse_File::CopyFrom
          (CodeGeneratorResponse_File *this,CodeGeneratorResponse_File *param_1)

{
  if (param_1 == this) {
    return;
  }
  (**(code **)(*(int *)this + 0x10))();
  MergeFrom(this,param_1);
  return;
}
