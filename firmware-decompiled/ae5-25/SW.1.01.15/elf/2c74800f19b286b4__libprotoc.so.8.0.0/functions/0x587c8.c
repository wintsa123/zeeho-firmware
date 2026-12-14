// 功能：实现 GenerateEmbeddedDescriptor：处理相关业务逻辑；调用 google::protobuf::compiler::java::FileGenerator::GenerateEmbeddedDescriptor、google::protobuf::FileDescriptorProto::FileDescriptorProto、google::protobuf::FileDescriptor::CopyTo、google::protobuf::MessageLite::Serializ…
// 名称：GenerateEmbeddedDescriptor
// 地址：0x587c8
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::FileGenerator::GenerateEmbeddedDescriptor(google::protobuf::io::Printer*)
    */

void __thiscall
google::protobuf::compiler::java::FileGenerator::GenerateEmbeddedDescriptor
          (FileGenerator *this,Printer *param_1)

{
  int *piVar1;
  LogMessage *pLVar2;
  LogMessage *pLVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  string *psVar7;
  LogFinisher aLStack_114 [4];
  void *local_110;
  void *local_10c;
  undefined4 local_108;
  LogMessage *local_104;
  uint local_100;
  LogMessage local_fc [16];
  undefined1 *local_ec [2];
  undefined1 auStack_e4 [16];
  undefined1 *local_d4 [2];
  undefined1 auStack_cc [28];
  FileDescriptorProto aFStack_b0 [8];
  string *local_a8;

  google::protobuf::FileDescriptorProto::FileDescriptorProto(aFStack_b0);
  google::protobuf::FileDescriptor::CopyTo(*(FileDescriptorProto **)this);
  local_100 = 0;
  local_fc[0] = (LogMessage)0x0;
  local_104 = local_fc;
  google::protobuf::MessageLite::SerializeToString((string *)aFStack_b0);
  google::protobuf::io::Printer::Print((char *)param_1);
  google::protobuf::io::Printer::Indent();
  google::protobuf::io::Printer::Indent();
  if (local_100 != 0) {
    uVar5 = 0;
    psVar7 = (string *)local_fc;
    while( true ) {
      if (local_100 < uVar5) {
        std::__throw_out_of_range_fmt
                  ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::substr",
                   uVar5,local_100);
        google::protobuf::internal::LogMessage::~LogMessage((LogMessage *)psVar7);
        if (local_110 != (void *)0x0) {
          operator_delete(local_110);
        }
        if (local_104 != local_fc) {
          operator_delete(local_104);
        }
        google::protobuf::FileDescriptorProto::~FileDescriptorProto(aFStack_b0);
                    /* WARNING: Subroutine does not return */
        __cxa_end_cleanup();
      }
      pLVar2 = local_104 + uVar5;
      if (local_100 - uVar5 < 0x29) {
        pLVar3 = pLVar2 + (local_100 - uVar5);
      }
      else {
        pLVar3 = pLVar2 + 0x28;
      }
      local_ec[0] = auStack_e4;
      std::__cxx11::string::_M_construct<char_const*>(local_ec,pLVar2,pLVar3,0);
      psVar7 = (string *)local_d4;
      google::protobuf::CEscape(psVar7);
      google::protobuf::io::Printer::Print((char *)param_1,"\"$data$\"",(string *)&DAT_000748b4);
      if (local_d4[0] != auStack_cc) {
        operator_delete(local_d4[0]);
      }
      if (local_ec[0] != auStack_e4) {
        operator_delete(local_ec[0]);
      }
      uVar5 = uVar5 + 0x28;
      if (local_100 <= uVar5) break;
      if ((uVar5 * -0x3d70a3d7 >> 4 | uVar5 * -0x70000000) < 0xa3d70b) {
        google::protobuf::io::Printer::Print((char *)param_1);
      }
      else {
        google::protobuf::io::Printer::Print((char *)param_1);
      }
    }
  }
  google::protobuf::io::Printer::Outdent();
  google::protobuf::io::Printer::Print((char *)param_1);
  google::protobuf::io::Printer::Print((char *)param_1);
  google::protobuf::io::Printer::Indent();
  google::protobuf::io::Printer::Indent();
  google::protobuf::io::Printer::Indent();
  iVar4 = *(int *)this;
  if (0 < *(int *)(iVar4 + 0x24)) {
    iVar6 = 0;
    do {
      MessageGenerator::MessageGenerator
                ((MessageGenerator *)local_d4,(Descriptor *)(*(int *)(iVar4 + 0x28) + iVar6 * 0x40))
      ;
      MessageGenerator::GenerateStaticVariableInitializers((MessageGenerator *)local_d4,param_1);
      iVar6 = iVar6 + 1;
      MessageGenerator::~MessageGenerator((MessageGenerator *)local_d4);
      iVar4 = *(int *)this;
    } while (iVar6 < *(int *)(iVar4 + 0x24));
  }
  if (0 < *(int *)(iVar4 + 0x3c)) {
    iVar6 = 0;
    do {
      ExtensionGenerator::ExtensionGenerator
                ((ExtensionGenerator *)local_d4,
                 (FieldDescriptor *)(iVar6 * 0x48 + *(int *)(iVar4 + 0x40)));
      ExtensionGenerator::GenerateNonNestedInitializationCode
                ((ExtensionGenerator *)local_d4,param_1);
      iVar6 = iVar6 + 1;
      ExtensionGenerator::~ExtensionGenerator((ExtensionGenerator *)local_d4);
      iVar4 = *(int *)this;
    } while (iVar6 < *(int *)(iVar4 + 0x3c));
  }
  psVar7 = *(string **)(iVar4 + 8);
  local_110 = (void *)0x0;
  local_10c = (void *)0x0;
  local_108 = 0;
  iVar4 = FUN_00057f14(aFStack_b0,&local_110);
  if (iVar4 == 0) {
    google::protobuf::FileDescriptorProto::GetMetadata();
    iVar4 = google::protobuf::DescriptorPool::FindMessageTypeByName(psVar7);
    if (iVar4 == 0) {
      google::protobuf::internal::LogMessage::LogMessage
                ((LogMessage *)local_d4,3,"google/protobuf/compiler/java/java_file.cc",0x6b);
      pLVar2 = (LogMessage *)
               google::protobuf::internal::LogMessage::operator<<
                         ((LogMessage *)local_d4,"CHECK failed: file_proto_desc: ");
      pLVar2 = (LogMessage *)
               google::protobuf::internal::LogMessage::operator<<
                         (pLVar2,"Find unknown fields in FileDescriptorProto when building ");
      pLVar2 = (LogMessage *)google::protobuf::internal::LogMessage::operator<<(pLVar2,local_a8);
      pLVar2 = (LogMessage *)
               google::protobuf::internal::LogMessage::operator<<
                         (pLVar2,
                          ". It\'s likely that those fields are custom options, however, descriptor.proto is not in the transitive dependencies. This normally should not happen. Please report a bug."
                         );
      google::protobuf::internal::LogFinisher::operator=((LogFinisher *)local_ec,pLVar2);
      google::protobuf::internal::LogMessage::~LogMessage((LogMessage *)local_d4);
    }
    google::protobuf::DynamicMessageFactory::DynamicMessageFactory
              ((DynamicMessageFactory *)local_ec);
    piVar1 = (int *)google::protobuf::DynamicMessageFactory::GetPrototype((Descriptor *)local_ec);
    psVar7 = (string *)(**(code **)(*piVar1 + 0xc))();
    if (psVar7 == (string *)0x0) {
      google::protobuf::internal::LogMessage::LogMessage
                ((LogMessage *)local_d4,3,"google/protobuf/compiler/java/java_file.cc",0x74);
      pLVar2 = (LogMessage *)
               google::protobuf::internal::LogMessage::operator<<
                         ((LogMessage *)local_d4,"CHECK failed: dynamic_file_proto.get() != NULL: ")
      ;
      google::protobuf::internal::LogFinisher::operator=(aLStack_114,pLVar2);
      google::protobuf::internal::LogMessage::~LogMessage((LogMessage *)local_d4);
    }
    iVar4 = google::protobuf::MessageLite::ParseFromString(psVar7);
    if (iVar4 == 0) {
      google::protobuf::internal::LogMessage::LogMessage
                ((LogMessage *)local_d4,3,"google/protobuf/compiler/java/java_file.cc",0x75);
      pLVar2 = (LogMessage *)
               google::protobuf::internal::LogMessage::operator<<
                         ((LogMessage *)local_d4,
                          "CHECK failed: dynamic_file_proto->ParseFromString(file_data): ");
      google::protobuf::internal::LogFinisher::operator=(aLStack_114,pLVar2);
      google::protobuf::internal::LogMessage::~LogMessage((LogMessage *)local_d4);
    }
    if (local_110 != local_10c) {
      local_10c = local_110;
    }
    iVar4 = FUN_00057f14(psVar7,&local_110);
    if (iVar4 == 0) {
      google::protobuf::internal::LogMessage::LogMessage
                ((LogMessage *)local_d4,3,"google/protobuf/compiler/java/java_file.cc",0x7b);
      pLVar2 = (LogMessage *)
               google::protobuf::internal::LogMessage::operator<<
                         ((LogMessage *)local_d4,
                          "CHECK failed: CollectExtensions(*dynamic_file_proto, extensions): ");
      pLVar2 = (LogMessage *)
               google::protobuf::internal::LogMessage::operator<<
                         (pLVar2,"Find unknown fields in FileDescriptorProto when building ");
      pLVar2 = (LogMessage *)google::protobuf::internal::LogMessage::operator<<(pLVar2,local_a8);
      pLVar2 = (LogMessage *)
               google::protobuf::internal::LogMessage::operator<<
                         (pLVar2,
                          ". It\'s likely that those fields are custom options, however, those options cannot be recognized in the builder pool. This normally should not happen. Please report a bug."
                         );
      google::protobuf::internal::LogFinisher::operator=(aLStack_114,pLVar2);
      google::protobuf::internal::LogMessage::~LogMessage((LogMessage *)local_d4);
    }
    if (psVar7 != (string *)0x0) {
      (**(code **)(*(int *)psVar7 + 4))(psVar7);
    }
    google::protobuf::DynamicMessageFactory::~DynamicMessageFactory
              ((DynamicMessageFactory *)local_ec);
  }
  if (local_110 == local_10c) {
    google::protobuf::io::Printer::Print((char *)param_1);
  }
  else {
    google::protobuf::io::Printer::Print((char *)param_1);
    if (local_10c != local_110) {
      uVar5 = 0;
      do {
        ExtensionGenerator::ExtensionGenerator
                  ((ExtensionGenerator *)local_d4,*(FieldDescriptor **)((int)local_110 + uVar5 * 4))
        ;
        ExtensionGenerator::GenerateRegistrationCode((ExtensionGenerator *)local_d4,param_1);
        uVar5 = uVar5 + 1;
        ExtensionGenerator::~ExtensionGenerator((ExtensionGenerator *)local_d4);
      } while (uVar5 < (uint)((int)local_10c - (int)local_110 >> 2));
    }
    google::protobuf::io::Printer::Print((char *)param_1);
  }
  google::protobuf::io::Printer::Outdent();
  google::protobuf::io::Printer::Outdent();
  google::protobuf::io::Printer::Outdent();
  google::protobuf::io::Printer::Print((char *)param_1);
  google::protobuf::io::Printer::Print((char *)param_1);
  if (0 < *(int *)(*(int *)this + 0xc)) {
    iVar4 = 0;
    do {
      while( true ) {
        iVar6 = ShouldIncludeDependency((FileDescriptor *)this);
        if (iVar6 != 0) break;
LAB_00058a7c:
        iVar4 = iVar4 + 1;
        if (*(int *)(*(int *)this + 0xc) <= iVar4) goto LAB_00058ac6;
      }
      ClassName_abi_cxx11_
                ((java *)local_d4,*(FileDescriptor **)(*(int *)(*(int *)this + 0x10) + iVar4 * 4));
      google::protobuf::io::Printer::Print
                ((char *)param_1,"      $dependency$.getDescriptor(),\n",(string *)"dependency");
      if (local_d4[0] == auStack_cc) goto LAB_00058a7c;
      operator_delete(local_d4[0]);
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(*(int *)this + 0xc));
  }
LAB_00058ac6:
  google::protobuf::io::Printer::Print((char *)param_1);
  google::protobuf::io::Printer::Outdent();
  google::protobuf::io::Printer::Print((char *)param_1);
  if (local_110 != (void *)0x0) {
    operator_delete(local_110);
  }
  if (local_104 != local_fc) {
    operator_delete(local_104);
  }
  google::protobuf::FileDescriptorProto::~FileDescriptorProto(aFStack_b0);
  return;
}
