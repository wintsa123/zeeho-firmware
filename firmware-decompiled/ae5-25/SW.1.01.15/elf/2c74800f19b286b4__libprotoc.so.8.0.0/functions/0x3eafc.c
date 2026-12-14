// 功能：实现 descriptor：处理相关业务逻辑；调用 google::protobuf::compiler::CodeGeneratorResponse_File::descriptor、google::protobuf::GoogleOnceInitImpl、google::protobuf::internal::FunctionClosure0::~FunctionClosure0，操作全局量 DAT_000a1b14、DAT_000a1b1c，根据条件分支处理，返回处理结果。
// 名称：descriptor
// 地址：0x3eafc
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::CodeGeneratorResponse_File::descriptor() */

undefined4 google::protobuf::compiler::CodeGeneratorResponse_File::descriptor(void)

{
  int iVar1;
  code *local_1c;
  code *local_18;
  undefined1 local_14;

  iVar1 = DAT_000a1b14;
  (*internal::pLinuxKernelMemoryBarrier)();
  if (iVar1 != 2) {
    local_1c = __cxa_finalize;
    local_14 = 0;
    local_18 = protobuf_AssignDesc_google_2fprotobuf_2fcompiler_2fplugin_2eproto;
    google::protobuf::GoogleOnceInitImpl(&DAT_000a1b14,(Closure *)&local_1c);
    google::protobuf::internal::FunctionClosure0::~FunctionClosure0((FunctionClosure0 *)&local_1c);
  }
  return DAT_000a1b1c;
}
