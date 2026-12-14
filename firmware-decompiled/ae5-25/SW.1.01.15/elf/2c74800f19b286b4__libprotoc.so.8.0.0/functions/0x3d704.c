// 功能：实现 OpenForInsert：设置、写入或发送数据；调用 google::protobuf::compiler::GeneratorResponseContext::OpenForInsert、google::protobuf::internal::RepeatedPtrFieldBase::Reserve、operator_new、CodeGeneratorResponse_File::CodeGeneratorResponse_File、std::__cxx11::string::_M_assign，…
// 名称：OpenForInsert
// 地址：0x3d704
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::GeneratorResponseContext::OpenForInsert(std::__cxx11::string const&,
   std::__cxx11::string const&) */

StringOutputStream *
google::protobuf::compiler::GeneratorResponseContext::OpenForInsert(string *param_1,string *param_2)

{
  string *psVar1;
  StringOutputStream *this;
  int iVar2;
  int iVar3;
  CodeGeneratorResponse_File *this_00;
  int iVar4;

  iVar4 = *(int *)(param_1 + 4);
  iVar2 = *(int *)(iVar4 + 0x10);
  iVar3 = *(int *)(iVar4 + 0x14);
  if (iVar2 < iVar3) {
    *(int *)(iVar4 + 0x10) = iVar2 + 1;
    this_00 = *(CodeGeneratorResponse_File **)(*(int *)(iVar4 + 0xc) + iVar2 * 4);
  }
  else {
    if (iVar3 == *(int *)(iVar4 + 0x18)) {
      google::protobuf::internal::RepeatedPtrFieldBase::Reserve(iVar4 + 0xc);
      iVar3 = *(int *)(iVar4 + 0x14);
    }
    *(int *)(iVar4 + 0x14) = iVar3 + 1;
    this_00 = operator_new(0x1c);
    CodeGeneratorResponse_File::CodeGeneratorResponse_File(this_00);
    iVar2 = *(int *)(iVar4 + 0x10);
    *(int *)(iVar4 + 0x10) = iVar2 + 1;
    *(CodeGeneratorResponse_File **)(*(int *)(iVar4 + 0xc) + iVar2 * 4) = this_00;
  }
  *(uint *)(this_00 + 0x18) = *(uint *)(this_00 + 0x18) | 1;
  psVar1 = *(string **)(this_00 + 8);
  if (psVar1 == (string *)&internal::kEmptyString_abi_cxx11_) {
    psVar1 = operator_new(0x18);
    *(string **)psVar1 = psVar1 + 8;
    *(undefined4 *)(psVar1 + 4) = 0;
    psVar1[8] = (string)0x0;
    *(string **)(this_00 + 8) = psVar1;
  }
  std::__cxx11::string::_M_assign(psVar1);
  psVar1 = *(string **)(this_00 + 0xc);
  *(uint *)(this_00 + 0x18) = *(uint *)(this_00 + 0x18) | 2;
  if (psVar1 == (string *)&internal::kEmptyString_abi_cxx11_) {
    psVar1 = operator_new(0x18);
    psVar1[8] = (string)0x0;
    *(string **)psVar1 = psVar1 + 8;
    *(undefined4 *)(psVar1 + 4) = 0;
    *(string **)(this_00 + 0xc) = psVar1;
  }
  std::__cxx11::string::_M_assign(psVar1);
  psVar1 = *(string **)(this_00 + 0x10);
  *(uint *)(this_00 + 0x18) = *(uint *)(this_00 + 0x18) | 4;
  if (psVar1 == (string *)&internal::kEmptyString_abi_cxx11_) {
    psVar1 = operator_new(0x18);
    psVar1[8] = (string)0x0;
    *(string **)psVar1 = psVar1 + 8;
    *(int *)(psVar1 + 4) = 0;
    *(string **)(this_00 + 0x10) = psVar1;
  }
  this = operator_new(8);
  google::protobuf::io::StringOutputStream::StringOutputStream(this,psVar1);
  return this;
}
