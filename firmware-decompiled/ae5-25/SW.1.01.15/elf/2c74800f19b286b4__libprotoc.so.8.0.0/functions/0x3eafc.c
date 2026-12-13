// 功能：功能未能确认；可见对 google::protobuf::GoogleOnceInitImpl、FunctionClosure0 的调用。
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
