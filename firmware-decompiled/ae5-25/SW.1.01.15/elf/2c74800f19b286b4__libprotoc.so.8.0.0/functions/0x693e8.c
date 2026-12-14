// 功能：实现 FixOptionsForField：处理相关业务逻辑；调用 google::protobuf::compiler::python::Generator::FixOptionsForField、std::__cxx11::string::_M_construct<char_const*>、google::protobuf::MessageLite::SerializeAsString_abi_cxx11_、OptionsValue、operator_delete，使用字符串 "FieldOptions"…
// 名称：FixOptionsForField
// 地址：0x693e8
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::python::Generator::FixOptionsForField(google::protobuf::FieldDescriptor
   const&) const */

void __thiscall
google::protobuf::compiler::python::Generator::FixOptionsForField
          (Generator *this,FieldDescriptor *param_1)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  string *psVar4;
  bool bVar5;
  undefined1 *local_88 [2];
  undefined1 auStack_80 [16];
  uint *local_70;
  size_t local_6c;
  uint local_68 [4];
  uint *local_58;
  size_t local_54;
  uint local_50 [4];
  uint *local_40;
  size_t local_3c;
  uint local_38 [5];

  local_40 = local_38;
  std::__cxx11::string::_M_construct<char_const*>((Descriptor *)&local_40,"FieldOptions","",0);
  google::protobuf::MessageLite::SerializeAsString_abi_cxx11_();
  OptionsValue((string *)local_88,(string *)this);
  if (local_58 != local_50) {
    operator_delete(local_58);
  }
  if (local_40 != local_38) {
    operator_delete(local_40);
  }
  iVar2 = std::__cxx11::string::compare((char *)local_88);
  if (iVar2 == 0) goto LAB_00069564;
  local_6c = 0;
  local_68[0] = local_68[0] & 0xffffff00;
  local_70 = local_68;
  if (param_1[0x20] == (FieldDescriptor)0x0) {
    psVar4 = *(string **)(param_1 + 0x24);
    local_58 = local_50;
    std::__cxx11::string::_M_construct<char_const*>((Descriptor *)&local_58,"fields_by_name","",0);
    FieldReferencingExpression((Descriptor *)&local_40,(FieldDescriptor *)this,psVar4);
    uVar1 = local_68[0];
    puVar3 = local_70;
    if (local_40 == local_38) {
      if (local_3c != 0) {
        if (local_3c == 1) {
          *(undefined1 *)local_70 = (undefined1)local_38[0];
        }
        else {
          memcpy(local_70,local_38,local_3c);
        }
      }
      *(undefined1 *)((int)local_70 + local_3c) = 0;
      local_6c = local_3c;
    }
    else {
      bVar5 = local_70 == local_68;
      local_70 = local_40;
      local_6c = local_3c;
      if ((bVar5) || (local_68[0] = local_38[0], puVar3 == (uint *)0x0)) {
        local_68[0] = local_38[0];
        local_40 = local_38;
      }
      else {
        local_40 = puVar3;
        local_38[0] = uVar1;
      }
    }
    local_3c = 0;
    *(undefined1 *)local_40 = 0;
    if (local_40 != local_38) {
      operator_delete(local_40);
    }
    puVar3 = local_58;
    if (local_58 != local_50) {
LAB_0006953c:
      operator_delete(puVar3);
    }
  }
  else {
    psVar4 = *(string **)(param_1 + 0x28);
    if (psVar4 == (string *)0x0) {
      std::__cxx11::string::_M_assign((string *)&local_70);
    }
    else {
      local_40 = local_38;
      std::__cxx11::string::_M_construct<char_const*>
                ((Descriptor *)&local_40,"extensions_by_name","",0);
      FieldReferencingExpression((Descriptor *)&local_58,(FieldDescriptor *)this,psVar4);
      uVar1 = local_68[0];
      puVar3 = local_70;
      if (local_58 == local_50) {
        if (local_54 != 0) {
          if (local_54 == 1) {
            *(undefined1 *)local_70 = (undefined1)local_50[0];
          }
          else {
            memcpy(local_70,local_50,local_54);
          }
        }
        *(undefined1 *)((int)local_70 + local_54) = 0;
        local_6c = local_54;
      }
      else {
        bVar5 = local_70 == local_68;
        local_70 = local_58;
        local_6c = local_54;
        if ((bVar5) || (local_68[0] = local_50[0], puVar3 == (uint *)0x0)) {
          local_68[0] = local_50[0];
          local_58 = local_50;
        }
        else {
          local_58 = puVar3;
          local_50[0] = uVar1;
        }
      }
      local_54 = 0;
      *(undefined1 *)local_58 = 0;
      if (local_58 != local_50) {
        operator_delete(local_58);
      }
      puVar3 = local_40;
      if (local_40 != local_38) goto LAB_0006953c;
    }
  }
  google::protobuf::io::Printer::Print
            (*(char **)(this + 0x24),
             "$descriptor$.has_options = True\n$descriptor$._options = $options$\n",
             (string *)"descriptor",(char *)&local_70,(string *)"options");
  if (local_70 != local_68) {
    operator_delete(local_70);
  }
LAB_00069564:
  if (local_88[0] != auStack_80) {
    operator_delete(local_88[0]);
  }
  return;
}
