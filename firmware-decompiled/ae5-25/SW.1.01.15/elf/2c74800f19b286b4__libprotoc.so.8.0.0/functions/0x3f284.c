// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 google::protobuf::GoogleOnceInitImpl、google::protobuf::internal::FunctionClosure0::~FunctionClosure0、google::protobuf::compiler::CodeGeneratorRequest::default_instance、google::protobuf::MessageFactory::InternalRegisterGenerat…
// 名称：FUN_0003f284
// 地址：0x3f284
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

void FUN_0003f284(void)

{
  int iVar1;
  Descriptor *pDVar2;
  Message *pMVar3;
  code *local_1c;
  code *local_18;
  undefined1 local_14;

  iVar1 = DAT_000a1b14;
  (*google::protobuf::internal::pLinuxKernelMemoryBarrier)();
  if (iVar1 != 2) {
    local_1c = __cxa_finalize;
    local_14 = 0;
    local_18 = google::protobuf::compiler::
               protobuf_AssignDesc_google_2fprotobuf_2fcompiler_2fplugin_2eproto;
    google::protobuf::GoogleOnceInitImpl(&DAT_000a1b14,(Closure *)&local_1c);
    google::protobuf::internal::FunctionClosure0::~FunctionClosure0((FunctionClosure0 *)&local_1c);
  }
  pDVar2 = DAT_000a1b18;
  pMVar3 = (Message *)google::protobuf::compiler::CodeGeneratorRequest::default_instance();
  google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(pDVar2,pMVar3);
  pDVar2 = DAT_000a1b20;
  pMVar3 = (Message *)google::protobuf::compiler::CodeGeneratorResponse::default_instance();
  google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(pDVar2,pMVar3);
  pDVar2 = DAT_000a1b1c;
  pMVar3 = (Message *)google::protobuf::compiler::CodeGeneratorResponse_File::default_instance();
  google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(pDVar2,pMVar3);
  return;
}
