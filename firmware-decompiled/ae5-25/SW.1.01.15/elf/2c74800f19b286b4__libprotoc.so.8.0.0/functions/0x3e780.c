// 功能：功能未能确认；可见对 MergeFrom 的调用。
// 名称：CopyFrom
// 地址：0x3e780
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::CodeGeneratorRequest::CopyFrom(google::protobuf::compiler::CodeGeneratorRequest
   const&) */

void __thiscall
google::protobuf::compiler::CodeGeneratorRequest::CopyFrom
          (CodeGeneratorRequest *this,CodeGeneratorRequest *param_1)

{
  if (param_1 == this) {
    return;
  }
  (**(code **)(*(int *)this + 0x10))();
  MergeFrom(this,param_1);
  return;
}
