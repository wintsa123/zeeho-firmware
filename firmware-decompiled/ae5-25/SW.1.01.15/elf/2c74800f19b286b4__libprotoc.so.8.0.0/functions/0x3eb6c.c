// 功能：实现 MergeFrom：复制、移动或整理数据；调用 google::protobuf::compiler::CodeGeneratorResponse_File::MergeFrom、google::protobuf::internal::LogMessage::LogMessage、google::protobuf::internal::LogMessage::~LogMessage、operator_new、std::__cxx11::string::_M_assign，使用字符串 "google/pr…
// 名称：MergeFrom
// 地址：0x3eb6c
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::CodeGeneratorResponse_File::MergeFrom(google::protobuf::compiler::CodeGeneratorResponse_File
   const&) */

void __thiscall
google::protobuf::compiler::CodeGeneratorResponse_File::MergeFrom
          (CodeGeneratorResponse_File *this,CodeGeneratorResponse_File *param_1)

{
  string *psVar1;
  LogMessage *pLVar2;
  uint uVar3;
  LogFinisher aLStack_40 [4];
  LogMessage aLStack_3c [40];

  if (param_1 == this) {
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_3c,3,"google/protobuf/compiler/plugin.pb.cc",0x2ff);
    pLVar2 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_3c,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_40,pLVar2);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_3c);
  }
  uVar3 = *(uint *)(param_1 + 0x18);
  if ((uVar3 & 0xff) != 0) {
    if ((int)(uVar3 << 0x1f) < 0) {
      psVar1 = *(string **)(this + 8);
      *(uint *)(this + 0x18) = *(uint *)(this + 0x18) | 1;
      if (psVar1 == (string *)&internal::kEmptyString_abi_cxx11_) {
        psVar1 = operator_new(0x18);
        *(string **)(this + 8) = psVar1;
        *(string **)psVar1 = psVar1 + 8;
        *(undefined4 *)(psVar1 + 4) = 0;
        psVar1[8] = (string)0x0;
      }
      std::__cxx11::string::_M_assign(psVar1);
      uVar3 = *(uint *)(param_1 + 0x18);
    }
    if ((int)(uVar3 << 0x1e) < 0) {
      psVar1 = *(string **)(this + 0xc);
      *(uint *)(this + 0x18) = *(uint *)(this + 0x18) | 2;
      if (psVar1 == (string *)&internal::kEmptyString_abi_cxx11_) {
        psVar1 = operator_new(0x18);
        *(string **)(this + 0xc) = psVar1;
        *(string **)psVar1 = psVar1 + 8;
        *(undefined4 *)(psVar1 + 4) = 0;
        psVar1[8] = (string)0x0;
      }
      std::__cxx11::string::_M_assign(psVar1);
      uVar3 = *(uint *)(param_1 + 0x18);
    }
    if ((int)(uVar3 << 0x1d) < 0) {
      psVar1 = *(string **)(this + 0x10);
      *(uint *)(this + 0x18) = *(uint *)(this + 0x18) | 4;
      if (psVar1 == (string *)&internal::kEmptyString_abi_cxx11_) {
        psVar1 = operator_new(0x18);
        *(string **)(this + 0x10) = psVar1;
        *(string **)psVar1 = psVar1 + 8;
        *(undefined4 *)(psVar1 + 4) = 0;
        psVar1[8] = (string)0x0;
      }
      std::__cxx11::string::_M_assign(psVar1);
    }
  }
  google::protobuf::UnknownFieldSet::MergeFrom((UnknownFieldSet *)(this + 4));
  return;
}
