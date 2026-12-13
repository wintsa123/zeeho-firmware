// 功能：功能未能确认；可见对 google::protobuf::GoogleOnceInitImpl、FunctionClosure0 的调用。
// 名称：GetMetadata
// 地址：0x3e25c
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::CodeGeneratorResponse_File::GetMetadata() const */

CodeGeneratorResponse_File * __thiscall
google::protobuf::compiler::CodeGeneratorResponse_File::GetMetadata
          (CodeGeneratorResponse_File *this)

{
  undefined4 uVar1;
  int iVar2;
  code *local_24;
  code *local_20;
  undefined1 local_1c;

  iVar2 = DAT_000a1b14;
  (*internal::pLinuxKernelMemoryBarrier)();
  if (iVar2 != 2) {
    local_24 = __cxa_finalize;
    local_1c = 0;
    local_20 = protobuf_AssignDesc_google_2fprotobuf_2fcompiler_2fplugin_2eproto;
    google::protobuf::GoogleOnceInitImpl(&DAT_000a1b14,(Closure *)&local_24);
    google::protobuf::internal::FunctionClosure0::~FunctionClosure0((FunctionClosure0 *)&local_24);
  }
  uVar1 = DAT_000a1b10;
  *(undefined4 *)this = DAT_000a1b1c;
  *(undefined4 *)(this + 4) = uVar1;
  return this;
}
