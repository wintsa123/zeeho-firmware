// 功能：实现 DefaultValue[abi:cxx11]：处理相关业务逻辑；调用 block、google::protobuf::compiler::java::DefaultValue_abi_cxx11_、google::protobuf::SimpleItoa_abi_cxx11_、std::__cxx11::string::_M_append、operator_delete，使用字符串 "Double.POSITIVE_INFINITY"，并访问全局量 LAB_0005aade，按多分支选择处理路径。
// 名称：DefaultValue[abi:cxx11]
// 地址：0x5aa78
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0005ab44) */
/* WARNING: Removing unreachable block (ram,0x0005acf4) */
/* google::protobuf::compiler::java::DefaultValue[abi:cxx11](google::protobuf::FieldDescriptor
   const*) */

java * __thiscall
google::protobuf::compiler::java::DefaultValue_abi_cxx11_(java *this,FieldDescriptor *param_1)

{
  int *piVar1;
  size_t sVar2;
  undefined4 *puVar3;
  LogMessage *pLVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  char *pcVar8;
  int iVar9;
  int iVar10;
  undefined4 *unaff_r7;
  undefined4 *puVar11;
  float fVar12;
  double dVar13;
  undefined4 *local_1c0;
  undefined4 uStack_1bc;
  undefined4 auStack_1b8 [4];
  undefined4 *local_1a8;
  undefined4 local_1a4;
  undefined4 *local_180;
  undefined4 local_17c;
  undefined4 *local_158;
  undefined4 local_154;
  undefined4 *local_130;
  undefined4 uStack_12c;
  undefined4 *local_108;
  undefined4 local_104;
  undefined4 *local_e0;
  undefined4 local_dc;
  undefined4 *local_b8;
  undefined4 local_b4;
  undefined4 *local_90;
  undefined4 local_8c;
  undefined4 *local_68;
  int local_64;
  undefined4 auStack_60 [8];
  undefined4 *local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  iVar5 = *(int *)(param_1 + 0x18);
  switch((&FieldDescriptor::kTypeToCppTypeMap)[iVar5]) {
  case 1:
  case 3:
    google::protobuf::SimpleItoa_abi_cxx11_((int)this);
    break;
  case 2:
    google::protobuf::SimpleItoa_abi_cxx11_(CONCAT44(iVar5,&local_40));
    if (local_3c != 0x3fffffff) {
      piVar1 = (int *)std::__cxx11::string::_M_append((char *)&local_40,0x80114);
LAB_0005aade:
      *(java **)this = this + 8;
      piVar6 = piVar1 + 2;
      if ((int *)*piVar1 == piVar6) {
        iVar10 = piVar1[3];
        iVar9 = piVar1[4];
        iVar5 = piVar1[5];
        *(int *)(this + 8) = *piVar6;
        *(int *)(this + 0xc) = iVar10;
        *(int *)(this + 0x10) = iVar9;
        *(int *)(this + 0x14) = iVar5;
      }
      else {
        iVar5 = piVar1[2];
        *(int **)this = (int *)*piVar1;
        *(int *)(this + 8) = iVar5;
      }
      iVar5 = piVar1[1];
      *piVar1 = (int)piVar6;
      piVar1[1] = 0;
      *(int *)(this + 4) = iVar5;
      *(undefined1 *)(piVar1 + 2) = 0;
      local_1c0 = local_40;
      if (local_40 == &local_38) {
        return this;
      }
LAB_0005ab0a:
      operator_delete(local_1c0);
      return this;
    }
    goto LAB_0005af78;
  case 4:
    google::protobuf::SimpleItoa_abi_cxx11_(CONCAT44(iVar5,&local_40));
    if (local_3c != 0x3fffffff) {
      piVar1 = (int *)std::__cxx11::string::_M_append((char *)&local_40,0x80114);
      goto LAB_0005aade;
    }
    goto LAB_0005af88;
  case 5:
    dVar13 = *(double *)(param_1 + 0x40);
    if (dVar13 == INFINITY) {
      pcVar8 = "Double.POSITIVE_INFINITY";
LAB_0005add0:
      *(java **)this = this + 8;
      std::__cxx11::string::_M_construct<char_const*>(this,pcVar8,pcVar8 + 0x18,0);
      return this;
    }
    if (dVar13 == -INFINITY) {
      pcVar8 = "Double.NEGATIVE_INFINITY";
      goto LAB_0005add0;
    }
    google::protobuf::SimpleDtoa_abi_cxx11_(dVar13);
    if (local_3c != 0x3fffffff) {
      piVar1 = (int *)std::__cxx11::string::_M_append((char *)&local_40,0x8015c);
      goto LAB_0005aade;
    }
    goto LAB_0005af80;
  case 6:
    fVar12 = *(float *)(param_1 + 0x40);
    if (fVar12 == INFINITY) {
      pcVar8 = "Float.POSITIVE_INFINITY";
    }
    else {
      if (fVar12 != -INFINITY) {
        google::protobuf::SimpleFtoa_abi_cxx11_(fVar12);
        if (local_3c == 0x3fffffff) goto LAB_0005af90;
        piVar1 = (int *)std::__cxx11::string::_M_append((char *)&local_40,0x8019c);
        goto LAB_0005aade;
      }
      pcVar8 = "Float.NEGATIVE_INFINITY";
    }
    *(java **)this = this + 8;
    std::__cxx11::string::_M_construct<char_const*>(this,pcVar8,pcVar8 + 0x17,0);
    break;
  case 7:
    if (param_1[0x40] == (FieldDescriptor)0x0) {
      pcVar8 = "false";
    }
    else {
      pcVar8 = "true";
    }
    *(java **)this = this + 8;
    sVar2 = strlen(pcVar8);
    std::__cxx11::string::_M_construct<char_const*>(this,pcVar8,pcVar8 + sVar2,0);
    break;
  case 8:
    ClassName_abi_cxx11_((java *)&local_68,*(EnumDescriptor **)(param_1 + 0x30));
    if (local_64 != 0x3fffffff) {
      puVar3 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_68,0x708cc);
      local_40 = &local_38;
      puVar11 = puVar3 + 2;
      if ((undefined4 *)*puVar3 == puVar11) {
        local_38 = *puVar11;
        uStack_34 = puVar3[3];
        uStack_30 = puVar3[4];
        uStack_2c = puVar3[5];
      }
      else {
        local_38 = puVar3[2];
        local_40 = (undefined4 *)*puVar3;
      }
      local_3c = puVar3[1];
      *(undefined1 *)(puVar3 + 2) = 0;
      puVar3[1] = 0;
      puVar7 = *(undefined4 **)(param_1 + 0x40);
      *puVar3 = puVar11;
      piVar1 = (int *)std::__cxx11::string::_M_append((char *)&local_40,*(uint *)*puVar7);
LAB_0005abb2:
      *(java **)this = this + 8;
      piVar6 = piVar1 + 2;
      if ((int *)*piVar1 == piVar6) {
        iVar10 = piVar1[3];
        iVar9 = piVar1[4];
        iVar5 = piVar1[5];
        *(int *)(this + 8) = *piVar6;
        *(int *)(this + 0xc) = iVar10;
        *(int *)(this + 0x10) = iVar9;
        *(int *)(this + 0x14) = iVar5;
      }
      else {
        iVar5 = piVar1[2];
        *(int **)this = (int *)*piVar1;
        *(int *)(this + 8) = iVar5;
      }
      iVar5 = piVar1[1];
      *piVar1 = (int)piVar6;
      piVar1[1] = 0;
      *(int *)(this + 4) = iVar5;
      *(undefined1 *)(piVar1 + 2) = 0;
      if (local_40 != &local_38) {
        operator_delete(local_40);
      }
      local_1c0 = local_68;
      if (local_68 == auStack_60) {
        return this;
      }
      goto LAB_0005ab0a;
    }
    goto LAB_0005af70;
  case 9:
    iVar5 = GetType(param_1);
    if (iVar5 == 0xc) {
      if (param_1[0x3c] == (FieldDescriptor)0x0) {
        *(java **)this = this + 8;
        std::__cxx11::string::_M_construct<char_const*>
                  (this,"com.google.protobuf.ByteString.EMPTY","",0);
        return this;
      }
      google::protobuf::CEscape((string *)&local_1c0);
      local_1a8 = local_1c0;
      local_1a4 = uStack_1bc;
      local_104 = 0xffffffff;
      local_158 = (undefined4 *)0x0;
      local_154 = 0xffffffff;
      local_130 = (undefined4 *)0x0;
      uStack_12c = 0xffffffff;
      local_17c = 0xffffffff;
      local_dc = 0xffffffff;
      local_b4 = 0xffffffff;
      local_8c = 0xffffffff;
      local_64 = -1;
      local_3c = -1;
      local_180 = (undefined4 *)0x0;
      local_108 = (undefined4 *)0x0;
      local_e0 = (undefined4 *)0x0;
      local_b8 = (undefined4 *)0x0;
      local_90 = (undefined4 *)0x0;
      local_68 = (undefined4 *)0x0;
      local_40 = (undefined4 *)0x0;
      google::protobuf::strings::Substitute_abi_cxx11_
                ((char *)this,
                 (SubstituteArg *)"com.google.protobuf.Internal.bytesDefaultValue(\"$0\")",
                 (SubstituteArg *)&local_1a8,(SubstituteArg *)&local_180,(SubstituteArg *)&local_158
                 ,(SubstituteArg *)&local_130,(SubstituteArg *)&local_108,(SubstituteArg *)&local_e0
                 ,(SubstituteArg *)&local_b8,(SubstituteArg *)&local_90,(SubstituteArg *)&local_68);
    }
    else {
      puVar3 = (undefined4 *)AllAscii(*(string **)(param_1 + 0x40));
      if (puVar3 != (undefined4 *)0x0) {
        google::protobuf::CEscape((string *)&local_68);
        puVar3 = (undefined4 *)
                 std::__cxx11::string::_M_replace((uint)&local_68,0,(char *)0x0,0x89e60);
        unaff_r7 = &local_38;
        puVar11 = puVar3 + 2;
        local_40 = (undefined4 *)*puVar3;
        if (local_40 == puVar11) {
          local_38 = *puVar11;
          uStack_34 = puVar3[3];
          uStack_30 = puVar3[4];
          uStack_2c = puVar3[5];
          local_40 = unaff_r7;
        }
        else {
          local_38 = puVar3[2];
        }
        local_3c = puVar3[1];
        puVar3[1] = 0;
        *(undefined1 *)(puVar3 + 2) = 0;
        *puVar3 = puVar11;
        if (local_3c == 0x3fffffff) {
          std::__throw_length_error("basic_string::append");
          goto LAB_0005af68;
        }
        piVar1 = (int *)std::__cxx11::string::_M_append((char *)&local_40,0x89e60);
        goto LAB_0005abb2;
      }
      google::protobuf::CEscape((string *)&local_1c0);
      local_1a8 = local_1c0;
      local_1a4 = uStack_1bc;
      local_154 = 0xffffffff;
      local_104 = 0xffffffff;
      local_17c = 0xffffffff;
      local_dc = 0xffffffff;
      local_b4 = 0xffffffff;
      local_8c = 0xffffffff;
      local_64 = -1;
      local_3c = -1;
      uStack_12c = 0xffffffff;
      local_180 = puVar3;
      local_158 = puVar3;
      local_130 = puVar3;
      local_108 = puVar3;
      local_e0 = puVar3;
      local_b8 = puVar3;
      local_90 = puVar3;
      local_68 = puVar3;
      local_40 = puVar3;
      google::protobuf::strings::Substitute_abi_cxx11_
                ((char *)this,
                 (SubstituteArg *)"com.google.protobuf.Internal.stringDefaultValue(\"$0\")",
                 (SubstituteArg *)&local_1a8,(SubstituteArg *)&local_180,(SubstituteArg *)&local_158
                 ,(SubstituteArg *)&local_130,(SubstituteArg *)&local_108,(SubstituteArg *)&local_e0
                 ,(SubstituteArg *)&local_b8,(SubstituteArg *)&local_90,(SubstituteArg *)&local_68);
    }
    if (local_1c0 == auStack_1b8) {
      return this;
    }
    goto LAB_0005ab0a;
  case 10:
    ClassName_abi_cxx11_((java *)&local_40,*(Descriptor **)(param_1 + 0x2c));
    if (0x14 < 0x3fffffffU - local_3c) {
      piVar1 = (int *)std::__cxx11::string::_M_append((char *)&local_40,0x7efd0);
      goto LAB_0005aade;
    }
LAB_0005af68:
    std::__throw_length_error("basic_string::append");
LAB_0005af70:
    std::__throw_length_error("basic_string::append");
LAB_0005af78:
    std::__throw_length_error("basic_string::append");
LAB_0005af80:
    std::__throw_length_error("basic_string::append");
LAB_0005af88:
    std::__throw_length_error("basic_string::append");
LAB_0005af90:
    std::__throw_length_error("basic_string::append");
    if (local_40 != unaff_r7) {
      operator_delete(local_40);
    }
    if (local_68 != auStack_60) {
      operator_delete(local_68);
    }
                    /* WARNING: Subroutine does not return */
    __cxa_end_cleanup();
  default:
    google::protobuf::internal::LogMessage::LogMessage((LogMessage *)&local_40,3,0x7fff8,0x165);
    pLVar4 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       ((LogMessage *)&local_40,"Can\'t get here.");
    google::protobuf::internal::LogFinisher::operator=((LogFinisher *)&local_68,pLVar4);
    google::protobuf::internal::LogMessage::~LogMessage((LogMessage *)&local_40);
    *(java **)this = this + 8;
    std::__cxx11::string::_M_construct<char_const*>(this,"","",0);
  }
  return this;
}
