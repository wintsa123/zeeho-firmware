// 功能：实现 protobuf_AssignDesc_google_2fprotobuf_2fcompiler_2fplugin_2eproto：设置、写入或发送数据；调用 google::protobuf::compiler::protobuf_AssignDesc_google_2fprotobuf_2fcompiler_2fplugin_2eproto、protobuf_AddDesc_google_2fprotobuf_2fcompiler_2fplugin_2eproto、google::protobuf:…
// 名称：protobuf_AssignDesc_google_2fprotobuf_2fcompiler_2fplugin_2eproto
// 地址：0x3ef4c
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::protobuf_AssignDesc_google_2fprotobuf_2fcompiler_2fplugin_2eproto()
    */

void google::protobuf::compiler::protobuf_AssignDesc_google_2fprotobuf_2fcompiler_2fplugin_2eproto
               (void)

{
  int *piVar1;
  string *psVar2;
  DescriptorPool *pDVar3;
  MessageFactory *pMVar4;
  GeneratedMessageReflection *pGVar5;
  LogMessage *pLVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  bool bVar12;
  int local_50;
  int *local_4c;
  int local_48;
  int local_44 [8];

  protobuf_AddDesc_google_2fprotobuf_2fcompiler_2fplugin_2eproto();
  psVar2 = (string *)google::protobuf::DescriptorPool::generated_pool();
  local_50 = 0x25;
  local_4c = local_44;
  local_4c = (int *)std::__cxx11::string::_M_create((uint *)&local_4c,(uint)&local_50);
  local_44[0] = local_50;
  piVar1 = local_4c;
  piVar11 = (int *)"google/protobuf/compiler/plugin.proto";
  do {
    piVar10 = piVar1;
    iVar7 = piVar11[1];
    iVar8 = piVar11[2];
    iVar9 = piVar11[3];
    bVar12 = piVar11 != (int *)0x71540;
    *piVar10 = *piVar11;
    piVar10[1] = iVar7;
    piVar10[2] = iVar8;
    piVar10[3] = iVar9;
    piVar1 = piVar10 + 4;
    piVar11 = piVar11 + 4;
  } while (bVar12);
  piVar10[4] = 0x746f7270;
  *(char *)(piVar10 + 5) = 'o';
  local_48 = local_50;
  *(char *)((int)local_4c + local_50) = '\0';
  iVar7 = google::protobuf::DescriptorPool::FindFileByName(psVar2);
  if (local_4c != local_44) {
    operator_delete(local_4c);
  }
  if (iVar7 == 0) {
    google::protobuf::internal::LogMessage::LogMessage
              ((LogMessage *)&local_4c,3,"google/protobuf/compiler/plugin.pb.cc",0x2b);
    pLVar6 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       ((LogMessage *)&local_4c,"CHECK failed: file != NULL: ");
    google::protobuf::internal::LogFinisher::operator=((LogFinisher *)&local_50,pLVar6);
    google::protobuf::internal::LogMessage::~LogMessage((LogMessage *)&local_4c);
  }
  DAT_000a1b18 = *(Descriptor **)(iVar7 + 0x28);
  pDVar3 = (DescriptorPool *)google::protobuf::DescriptorPool::generated_pool();
  pMVar4 = (MessageFactory *)google::protobuf::MessageFactory::generated_factory();
  pGVar5 = operator_new(0x28);
  google::protobuf::internal::GeneratedMessageReflection::GeneratedMessageReflection
            (pGVar5,DAT_000a1b18,CodeGeneratorRequest::default_instance_,(int *)&DAT_00071578,0x30,4
             ,-1,pDVar3,pMVar4,0x34);
  DAT_000a1b20 = (Descriptor *)(*(int *)(iVar7 + 0x28) + 0x40);
  DAT_000a1b08 = pGVar5;
  pDVar3 = (DescriptorPool *)google::protobuf::DescriptorPool::generated_pool();
  pMVar4 = (MessageFactory *)google::protobuf::MessageFactory::generated_factory();
  pGVar5 = operator_new(0x28);
  google::protobuf::internal::GeneratedMessageReflection::GeneratedMessageReflection
            (pGVar5,DAT_000a1b20,CodeGeneratorResponse::default_instance_,(int *)&DAT_00071584,0x20,
             4,-1,pDVar3,pMVar4,0x24);
  DAT_000a1b1c = *(Descriptor **)(DAT_000a1b20 + 0x24);
  DAT_000a1b0c = pGVar5;
  pDVar3 = (DescriptorPool *)google::protobuf::DescriptorPool::generated_pool();
  pMVar4 = (MessageFactory *)google::protobuf::MessageFactory::generated_factory();
  pGVar5 = operator_new(0x28);
  google::protobuf::internal::GeneratedMessageReflection::GeneratedMessageReflection
            (pGVar5,DAT_000a1b1c,CodeGeneratorResponse_File::default_instance_,(int *)&DAT_0007158c,
             0x18,4,-1,pDVar3,pMVar4,0x1c);
  DAT_000a1b10 = pGVar5;
  return;
}
