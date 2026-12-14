// 功能：实现 GenerateIsInitialized：初始化、分配或创建对象并建立所需关联；调用 google::protobuf::compiler::java::MessageGenerator::GenerateIsInitialized、google::protobuf::io::Printer::Print、google::protobuf::io::Printer::Indent、UnderscoresToCapitalizedCamelCase_abi_cxx11_、strlen，使用字符串 "me…
// 名称：GenerateIsInitialized
// 地址：0x5db50
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::MessageGenerator::GenerateIsInitialized(google::protobuf::io::Printer*,
   google::protobuf::compiler::java::MessageGenerator::UseMemoization) */

void __thiscall
google::protobuf::compiler::java::MessageGenerator::GenerateIsInitialized
          (MessageGenerator *this,char *param_1,int param_3)

{
  size_t sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  FieldDescriptor *pFVar5;
  char *pcVar6;
  undefined1 *local_74 [2];
  undefined1 auStack_6c [16];
  undefined1 *local_5c [2];
  undefined1 auStack_54 [16];
  undefined4 *local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 auStack_2c [2];

  if (param_3 == 0) {
    google::protobuf::io::Printer::Print(param_1);
    google::protobuf::io::Printer::Print(param_1);
    google::protobuf::io::Printer::Indent();
    google::protobuf::io::Printer::Print(param_1);
  }
  else {
    google::protobuf::io::Printer::Print(param_1);
    google::protobuf::io::Printer::Indent();
  }
  iVar3 = *(int *)this;
  if (0 < *(int *)(iVar3 + 0x18)) {
    iVar4 = 0;
    if (param_3 == 0) {
      pcVar6 = "memoizedIsInitialized = 0;";
    }
    else {
      pcVar6 = "";
    }
    do {
      while (*(int *)(iVar4 * 0x48 + *(int *)(iVar3 + 0x1c) + 0x1c) == 2) {
        UnderscoresToCapitalizedCamelCase_abi_cxx11_((FieldDescriptor *)local_5c);
        local_44 = &uStack_3c;
        sVar1 = strlen(pcVar6);
        std::__cxx11::string::_M_construct<char_const*>(&local_44,pcVar6,pcVar6 + sVar1,0);
        google::protobuf::io::Printer::Print
                  (param_1,"if (!has$name$()) {\n  $memoize$\n  return false;\n}\n",
                   (string *)0x7ecac,(char *)local_5c,(string *)"memoize");
        if (local_44 != &uStack_3c) {
          operator_delete(local_44);
        }
        if (local_5c[0] != auStack_54) {
          operator_delete(local_5c[0]);
        }
        iVar3 = *(int *)this;
        iVar4 = iVar4 + 1;
        iVar2 = *(int *)(iVar3 + 0x18);
        if (iVar2 <= iVar4) goto LAB_0005dc1c;
      }
      iVar2 = *(int *)(iVar3 + 0x18);
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar2);
LAB_0005dc1c:
    if (0 < iVar2) {
      iVar4 = 0;
      do {
        while( true ) {
          pFVar5 = (FieldDescriptor *)(iVar4 * 0x48 + *(int *)(iVar3 + 0x1c));
          iVar3 = GetJavaType(pFVar5);
          if (iVar3 == 8) break;
LAB_0005dc36:
          iVar3 = *(int *)this;
          iVar4 = iVar4 + 1;
          if (*(int *)(iVar3 + 0x18) <= iVar4) goto LAB_0005dd1e;
        }
        local_44 = auStack_2c;
        local_34 = 0x3f800000;
        local_40 = 1;
        uStack_3c = 0;
        local_38 = 0;
        local_30 = 0;
        auStack_2c[0] = 0;
        iVar3 = FUN_0005d9c0(*(undefined4 *)(pFVar5 + 0x2c),
                             (_Hashtable<google::protobuf::Descriptor_const*,google::protobuf::Descriptor_const*,std::allocator<google::protobuf::Descriptor_const*>,std::__detail::_Identity,std::equal_to<google::protobuf::Descriptor_const*>,google::protobuf::hash<google::protobuf::Descriptor_const*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>
                              *)&local_44);
        std::
        _Hashtable<google::protobuf::Descriptor_const*,google::protobuf::Descriptor_const*,std::allocator<google::protobuf::Descriptor_const*>,std::__detail::_Identity,std::equal_to<google::protobuf::Descriptor_const*>,google::protobuf::hash<google::protobuf::Descriptor_const*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>
        ::~_Hashtable((_Hashtable<google::protobuf::Descriptor_const*,google::protobuf::Descriptor_const*,std::allocator<google::protobuf::Descriptor_const*>,std::__detail::_Identity,std::equal_to<google::protobuf::Descriptor_const*>,google::protobuf::hash<google::protobuf::Descriptor_const*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>
                       *)&local_44);
        if (iVar3 == 0) goto LAB_0005dc36;
        iVar3 = *(int *)(pFVar5 + 0x1c);
        if (iVar3 == 2) {
          ClassName_abi_cxx11_((java *)local_74,*(Descriptor **)(pFVar5 + 0x2c));
          UnderscoresToCapitalizedCamelCase_abi_cxx11_((FieldDescriptor *)local_5c);
          local_44 = &uStack_3c;
          sVar1 = strlen(pcVar6);
          std::__cxx11::string::_M_construct<char_const*>
                    ((_Hashtable<google::protobuf::Descriptor_const*,google::protobuf::Descriptor_const*,std::allocator<google::protobuf::Descriptor_const*>,std::__detail::_Identity,std::equal_to<google::protobuf::Descriptor_const*>,google::protobuf::hash<google::protobuf::Descriptor_const*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>
                      *)&local_44,pcVar6,pcVar6 + sVar1,0);
          google::protobuf::io::Printer::Print
                    (param_1,
                     "if (!get$name$().isInitialized()) {\n  $memoize$\n  return false;\n}\n",
                     (string *)0x86f6c,(char *)local_74,(string *)0x7ecac,(char *)local_5c,
                     (string *)"memoize");
        }
        else if (iVar3 == 3) {
          ClassName_abi_cxx11_((java *)local_74,*(Descriptor **)(pFVar5 + 0x2c));
          UnderscoresToCapitalizedCamelCase_abi_cxx11_((FieldDescriptor *)local_5c);
          local_44 = &uStack_3c;
          sVar1 = strlen(pcVar6);
          std::__cxx11::string::_M_construct<char_const*>
                    ((_Hashtable<google::protobuf::Descriptor_const*,google::protobuf::Descriptor_const*,std::allocator<google::protobuf::Descriptor_const*>,std::__detail::_Identity,std::equal_to<google::protobuf::Descriptor_const*>,google::protobuf::hash<google::protobuf::Descriptor_const*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>
                      *)&local_44,pcVar6,pcVar6 + sVar1,0);
          google::protobuf::io::Printer::Print
                    (param_1,
                     "for (int i = 0; i < get$name$Count(); i++) {\n  if (!get$name$(i).isInitialized()) {\n    $memoize$\n    return false;\n  }\n}\n"
                     ,(string *)0x86f6c,(char *)local_74,(string *)0x7ecac,(char *)local_5c,
                     (string *)"memoize");
        }
        else {
          if (iVar3 != 1) goto LAB_0005dc36;
          ClassName_abi_cxx11_((java *)local_74,*(Descriptor **)(pFVar5 + 0x2c));
          UnderscoresToCapitalizedCamelCase_abi_cxx11_((FieldDescriptor *)local_5c);
          local_44 = &uStack_3c;
          sVar1 = strlen(pcVar6);
          std::__cxx11::string::_M_construct<char_const*>
                    ((_Hashtable<google::protobuf::Descriptor_const*,google::protobuf::Descriptor_const*,std::allocator<google::protobuf::Descriptor_const*>,std::__detail::_Identity,std::equal_to<google::protobuf::Descriptor_const*>,google::protobuf::hash<google::protobuf::Descriptor_const*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>
                      *)&local_44,pcVar6,pcVar6 + sVar1,0);
          google::protobuf::io::Printer::Print
                    (param_1,
                     "if (has$name$()) {\n  if (!get$name$().isInitialized()) {\n    $memoize$\n    return false;\n  }\n}\n"
                     ,(string *)0x86f6c,(char *)local_74,(string *)0x7ecac,(char *)local_5c,
                     (string *)"memoize");
        }
        if (local_44 != &uStack_3c) {
          operator_delete(local_44);
        }
        if (local_5c[0] != auStack_54) {
          operator_delete(local_5c[0]);
        }
        if (local_74[0] == auStack_6c) goto LAB_0005dc36;
        operator_delete(local_74[0]);
        iVar3 = *(int *)this;
        iVar4 = iVar4 + 1;
      } while (iVar4 < *(int *)(iVar3 + 0x18));
    }
  }
LAB_0005dd1e:
  if (0 < *(int *)(iVar3 + 0x30)) {
    if (param_3 == 0) {
      pcVar6 = "memoizedIsInitialized = 0;";
    }
    else {
      pcVar6 = "";
    }
    local_44 = &uStack_3c;
    sVar1 = strlen(pcVar6);
    std::__cxx11::string::_M_construct<char_const*>(&local_44,pcVar6,pcVar6 + sVar1,0);
    google::protobuf::io::Printer::Print
              (param_1,"if (!extensionsAreInitialized()) {\n  $memoize$\n  return false;\n}\n",
               (string *)"memoize");
    if (local_44 != &uStack_3c) {
      operator_delete(local_44);
    }
  }
  google::protobuf::io::Printer::Outdent();
  if (param_3 == 0) {
    google::protobuf::io::Printer::Print(param_1);
  }
  google::protobuf::io::Printer::Print(param_1);
  return;
}
