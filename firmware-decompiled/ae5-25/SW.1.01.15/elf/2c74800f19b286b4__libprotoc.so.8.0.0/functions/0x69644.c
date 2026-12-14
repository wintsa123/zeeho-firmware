// 功能：实现 FixOptionsForMessage：输出日志或调试信息；调用 google::protobuf::compiler::python::Generator::FixOptionsForMessage、FixOptionsForEnum、FixOptionsForField、std::__cxx11::string::_M_construct<char_const*>、google::protobuf::MessageLite::SerializeAsString_abi_cxx11_，使用字符串 "…
// 名称：FixOptionsForMessage
// 地址：0x69644
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::python::Generator::FixOptionsForMessage(google::protobuf::Descriptor
   const&) const */

void __thiscall
google::protobuf::compiler::python::Generator::FixOptionsForMessage
          (Generator *this,Descriptor *param_1)

{
  FieldDescriptor *pFVar1;
  int iVar2;
  int iVar3;
  undefined1 *local_68 [2];
  undefined1 auStack_60 [16];
  undefined1 *local_50;
  undefined1 auStack_48 [16];
  undefined1 *local_38 [2];
  undefined1 auStack_30 [20];

  if (0 < *(int *)(param_1 + 0x20)) {
    iVar2 = 0;
    do {
      iVar3 = iVar2 * 0x40;
      iVar2 = iVar2 + 1;
      FixOptionsForMessage(this,(Descriptor *)(*(int *)(param_1 + 0x24) + iVar3));
    } while (iVar2 < *(int *)(param_1 + 0x20));
  }
  if (0 < *(int *)(param_1 + 0x28)) {
    iVar2 = 0;
    do {
      iVar3 = iVar2 * 0x20;
      iVar2 = iVar2 + 1;
      FixOptionsForEnum(this,(EnumDescriptor *)(*(int *)(param_1 + 0x2c) + iVar3));
    } while (iVar2 < *(int *)(param_1 + 0x28));
  }
  if (0 < *(int *)(param_1 + 0x18)) {
    iVar3 = 0;
    iVar2 = iVar3;
    do {
      iVar2 = iVar2 + 1;
      pFVar1 = (FieldDescriptor *)(*(int *)(param_1 + 0x1c) + iVar3);
      iVar3 = iVar3 + 0x48;
      FixOptionsForField(this,pFVar1);
    } while (iVar2 < *(int *)(param_1 + 0x18));
  }
  if (0 < *(int *)(param_1 + 0x38)) {
    iVar3 = 0;
    iVar2 = iVar3;
    do {
      iVar2 = iVar2 + 1;
      pFVar1 = (FieldDescriptor *)(*(int *)(param_1 + 0x3c) + iVar3);
      iVar3 = iVar3 + 0x48;
      FixOptionsForField(this,pFVar1);
    } while (iVar2 < *(int *)(param_1 + 0x38));
  }
  local_38[0] = auStack_30;
  std::__cxx11::string::_M_construct<char_const*>((Descriptor *)local_38,"MessageOptions","",0);
  google::protobuf::MessageLite::SerializeAsString_abi_cxx11_();
  OptionsValue((string *)local_68,(string *)this);
  if (local_50 != auStack_48) {
    operator_delete(local_50);
  }
  if (local_38[0] != auStack_30) {
    operator_delete(local_38[0]);
  }
  iVar2 = std::__cxx11::string::compare((char *)local_68);
  if (iVar2 != 0) {
    ModuleLevelDescriptorName<google::protobuf::Descriptor>((Descriptor *)local_38);
    google::protobuf::io::Printer::Print
              (*(char **)(this + 0x24),
               "$descriptor$.has_options = True\n$descriptor$._options = $options$\n",
               (string *)"descriptor",(char *)local_38,(string *)"options");
    if (local_38[0] != auStack_30) {
      operator_delete(local_38[0]);
    }
  }
  if (local_68[0] != auStack_60) {
    operator_delete(local_68[0]);
  }
  return;
}
