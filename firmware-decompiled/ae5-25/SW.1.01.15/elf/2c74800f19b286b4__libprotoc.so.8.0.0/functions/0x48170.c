// 功能：实现 DefaultValue[abi:cxx11]：处理相关业务逻辑；调用 block、google::protobuf::compiler::cpp::DefaultValue_abi_cxx11_、std::__cxx11::string::_M_construct<char_const*>、google::protobuf::SimpleItoa_abi_cxx11_、std::__cxx11::string::_M_replace，使用字符串 "-0x80000000"，并访问全局量 LAB_000…
// 名称：DefaultValue[abi:cxx11]
// 地址：0x48170
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0004836a) */
/* WARNING: Removing unreachable block (ram,0x000483b2) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* google::protobuf::compiler::cpp::DefaultValue[abi:cxx11](google::protobuf::FieldDescriptor
   const*) */

cpp * __thiscall
google::protobuf::compiler::cpp::DefaultValue_abi_cxx11_(cpp *this,FieldDescriptor *param_1)

{
  int *piVar1;
  size_t sVar2;
  undefined4 *puVar3;
  LogMessage *pLVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  char *__s;
  int iVar8;
  int iVar9;
  uint *puVar10;
  uint uVar11;
  float fVar12;
  double dVar13;
  uint *local_1c0;
  undefined4 local_1bc;
  uint auStack_1b8 [4];
  uint *local_1a8;
  undefined4 uStack_1a4;
  char *local_180;
  size_t local_17c;
  char acStack_178 [32];
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_130;
  undefined4 uStack_12c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_b8;
  undefined4 local_b4;
  uint *local_90;
  undefined4 local_8c;
  uint auStack_88 [8];
  uint *local_68;
  undefined4 local_64;
  uint auStack_60 [8];
  uint *local_40;
  uint local_3c;
  uint local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  iVar5 = *(int *)(param_1 + 0x18);
  switch((&FieldDescriptor::kTypeToCppTypeMap)[iVar5]) {
  case 1:
    if (*(int *)(param_1 + 0x40) == -0x80000000) {
      *(cpp **)this = this + 8;
      std::__cxx11::string::_M_construct<char_const*>(this,"-0x80000000","",0);
    }
    else {
      google::protobuf::SimpleItoa_abi_cxx11_((int)this);
    }
    break;
  case 2:
    if (*(int *)(param_1 + 0x44) == -0x80000000 && *(int *)(param_1 + 0x40) == 0) {
      *(cpp **)this = this + 8;
      std::__cxx11::string::_M_construct<char_const*>(this,&LAB_00075114,&LAB_00075138,0);
      return this;
    }
    google::protobuf::SimpleItoa_abi_cxx11_(CONCAT44(iVar5,&local_68));
    puVar3 = (undefined4 *)std::__cxx11::string::_M_replace((uint)&local_68,0,(char *)0x0,0x7513c);
    local_40 = &local_38;
    puVar10 = puVar3 + 2;
    if ((uint *)*puVar3 == puVar10) {
      local_38 = *puVar10;
      uStack_34 = puVar3[3];
      uStack_30 = puVar3[4];
      uStack_2c = puVar3[5];
    }
    else {
      local_38 = puVar3[2];
      local_40 = (uint *)*puVar3;
    }
    local_3c = puVar3[1];
    puVar3[1] = 0;
    *(undefined1 *)(puVar3 + 2) = 0;
    *puVar3 = puVar10;
    if (local_3c == 0x3fffffff) {
LAB_0004872e:
      std::__throw_length_error("basic_string::append");
LAB_00048736:
      std::__throw_length_error("basic_string::append");
LAB_0004873e:
      std::__throw_length_error("basic_string::append");
      if (local_40 != &local_38) {
        operator_delete(local_40);
      }
                    /* WARNING: Subroutine does not return */
      __cxa_end_cleanup();
    }
    piVar1 = (int *)std::__cxx11::string::_M_append((char *)&local_40,0x80234);
    goto LAB_00048300;
  case 3:
    google::protobuf::SimpleItoa_abi_cxx11_((uint)&local_40);
    if (local_3c == 0x3fffffff) {
LAB_00048726:
      std::__throw_length_error("basic_string::append");
      goto LAB_0004872e;
    }
    piVar1 = (int *)std::__cxx11::string::_M_append((char *)&local_40,0x75110);
    goto LAB_000481d2;
  case 4:
    google::protobuf::SimpleItoa_abi_cxx11_(CONCAT44(iVar5,&local_68));
    puVar3 = (undefined4 *)std::__cxx11::string::_M_replace((uint)&local_68,0,(char *)0x0,0x75150);
    local_40 = &local_38;
    puVar10 = puVar3 + 2;
    if ((uint *)*puVar3 == puVar10) {
      local_38 = *puVar10;
      uStack_34 = puVar3[3];
      uStack_30 = puVar3[4];
      uStack_2c = puVar3[5];
    }
    else {
      local_38 = puVar3[2];
      local_40 = (uint *)*puVar3;
    }
    local_3c = puVar3[1];
    puVar3[1] = 0;
    *(undefined1 *)(puVar3 + 2) = 0;
    *puVar3 = puVar10;
    if (local_3c == 0x3fffffff) {
      std::__throw_length_error("basic_string::append");
      goto LAB_00048726;
    }
    piVar1 = (int *)std::__cxx11::string::_M_append((char *)&local_40,0x80234);
LAB_00048300:
    *(cpp **)this = this + 8;
    piVar7 = piVar1 + 2;
    if ((int *)*piVar1 == piVar7) {
      iVar9 = piVar1[3];
      iVar8 = piVar1[4];
      iVar5 = piVar1[5];
      *(int *)(this + 8) = *piVar7;
      *(int *)(this + 0xc) = iVar9;
      *(int *)(this + 0x10) = iVar8;
      *(int *)(this + 0x14) = iVar5;
    }
    else {
      iVar5 = piVar1[2];
      *(int **)this = (int *)*piVar1;
      *(int *)(this + 8) = iVar5;
    }
    iVar5 = piVar1[1];
    *piVar1 = (int)piVar7;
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
    goto LAB_000481fe;
  case 5:
    dVar13 = *(double *)(param_1 + 0x40);
    if (dVar13 == INFINITY) {
      *(cpp **)this = this + 8;
      std::__cxx11::string::_M_construct<char_const*>
                (this,"::google::protobuf::internal::Infinity()","",0);
    }
    else if (dVar13 == -INFINITY) {
      *(cpp **)this = this + 8;
      std::__cxx11::string::_M_construct<char_const*>
                (this,"-::google::protobuf::internal::Infinity()","",0);
    }
    else {
      google::protobuf::SimpleDtoa_abi_cxx11_(dVar13);
    }
    break;
  case 6:
    fVar12 = *(float *)(param_1 + 0x40);
    if (fVar12 == INFINITY) {
      *(cpp **)this = this + 8;
      std::__cxx11::string::_M_construct<char_const*>
                (this,"static_cast<float>(::google::protobuf::internal::Infinity())","",0);
    }
    else if (fVar12 == -INFINITY) {
      *(cpp **)this = this + 8;
      std::__cxx11::string::_M_construct<char_const*>
                (this,"static_cast<float>(-::google::protobuf::internal::Infinity())","",0);
    }
    else {
      google::protobuf::SimpleFtoa_abi_cxx11_(fVar12);
      iVar5 = std::__cxx11::string::find_first_of((char *)&local_40,0x75298,0);
      if (iVar5 == -1) {
      }
      else {
        uVar11 = local_3c + 1;
        if (local_40 == &local_38) {
          uVar6 = 0xf;
        }
        else {
          uVar6 = local_38;
        }
        if (uVar6 < uVar11) {
          std::__cxx11::string::_M_mutate((uint)&local_40,local_3c,(char *)0x0,0);
        }
        *(undefined1 *)((int)local_40 + local_3c) = 0x66;
        *(undefined1 *)((int)local_40 + uVar11) = 0;
        local_3c = uVar11;
      }
      *(cpp **)this = this + 8;
      if (local_40 == &local_38) {
        *(undefined4 *)(this + 0x14) = uStack_2c;
        *(uint *)(this + 8) = local_38;
        *(undefined4 *)(this + 0xc) = uStack_34;
        *(undefined4 *)(this + 0x10) = uStack_30;
      }
      else {
        *(uint **)this = local_40;
        *(uint *)(this + 8) = local_38;
      }
      *(uint *)(this + 4) = local_3c;
    }
    break;
  case 7:
    if (param_1[0x40] == (FieldDescriptor)0x0) {
      __s = "false";
    }
    else {
      __s = "true";
    }
    *(cpp **)this = this + 8;
    sVar2 = strlen(__s);
    std::__cxx11::string::_M_construct<char_const*>(this,__s,__s + sVar2,0);
    break;
  case 8:
    ClassName_abi_cxx11_((cpp *)&local_1c0,*(EnumDescriptor **)(param_1 + 0x30),true);
    local_1a8 = local_1c0;
    uStack_1a4 = local_1bc;
    local_180 = (char *)google::protobuf::FastInt32ToBuffer
                                  (*(int *)(*(int *)(param_1 + 0x40) + 8),acStack_178);
    local_17c = strlen(local_180);
    local_130 = 0;
    uStack_12c = 0xffffffff;
    local_154 = 0xffffffff;
    local_104 = 0xffffffff;
    local_dc = 0xffffffff;
    local_b4 = 0xffffffff;
    local_8c = 0xffffffff;
    local_64 = 0xffffffff;
    local_3c = 0xffffffff;
    local_158 = 0;
    local_108 = 0;
    local_e0 = 0;
    local_b8 = 0;
    local_90 = (uint *)0x0;
    local_68 = (uint *)0x0;
    local_40 = (uint *)0x0;
    google::protobuf::strings::Substitute_abi_cxx11_
              ((char *)this,(SubstituteArg *)"static_cast< $0 >($1)",(SubstituteArg *)&local_1a8,
               (SubstituteArg *)&local_180,(SubstituteArg *)&local_158,(SubstituteArg *)&local_130,
               (SubstituteArg *)&local_108,(SubstituteArg *)&local_e0,(SubstituteArg *)&local_b8,
               (SubstituteArg *)&local_90,(SubstituteArg *)&local_68);
    if (local_1c0 == auStack_1b8) {
      return this;
    }
    goto LAB_000481fe;
  case 9:
    google::protobuf::CEscape((string *)&local_90);
    EscapeTrigraphs((cpp *)&local_68,(string *)&local_90);
    puVar3 = (undefined4 *)std::__cxx11::string::_M_replace((uint)&local_68,0,(char *)0x0,0x89e60);
    puVar10 = puVar3 + 2;
    if ((uint *)*puVar3 == puVar10) {
      local_38 = *puVar10;
      uStack_34 = puVar3[3];
      uStack_30 = puVar3[4];
      uStack_2c = puVar3[5];
      local_40 = &local_38;
    }
    else {
      local_38 = puVar3[2];
      local_40 = (uint *)*puVar3;
    }
    local_3c = puVar3[1];
    puVar3[1] = 0;
    *(undefined1 *)(puVar3 + 2) = 0;
    *puVar3 = puVar10;
    if (local_3c == 0x3fffffff) goto LAB_00048736;
    piVar1 = (int *)std::__cxx11::string::_M_append((char *)&local_40,0x89e60);
    *(cpp **)this = this + 8;
    piVar7 = piVar1 + 2;
    if ((int *)*piVar1 == piVar7) {
      iVar9 = piVar1[3];
      iVar8 = piVar1[4];
      iVar5 = piVar1[5];
      *(int *)(this + 8) = *piVar7;
      *(int *)(this + 0xc) = iVar9;
      *(int *)(this + 0x10) = iVar8;
      *(int *)(this + 0x14) = iVar5;
    }
    else {
      iVar5 = piVar1[2];
      *(int **)this = (int *)*piVar1;
      *(int *)(this + 8) = iVar5;
    }
    iVar5 = piVar1[1];
    *piVar1 = (int)piVar7;
    piVar1[1] = 0;
    *(int *)(this + 4) = iVar5;
    *(undefined1 *)(piVar1 + 2) = 0;
    if (local_40 != &local_38) {
      operator_delete(local_40);
    }
    if (local_68 != auStack_60) {
      operator_delete(local_68);
    }
    local_1c0 = local_90;
    if (local_90 == auStack_88) {
      return this;
    }
    goto LAB_000481fe;
  case 10:
    FieldMessageTypeName_abi_cxx11_((cpp *)&local_40,param_1);
    if (0x3fffffff - local_3c < 0x14) goto LAB_0004873e;
    piVar1 = (int *)std::__cxx11::string::_M_append((char *)&local_40,0x752b4);
LAB_000481d2:
    *(cpp **)this = this + 8;
    piVar7 = piVar1 + 2;
    if ((int *)*piVar1 == piVar7) {
      iVar9 = piVar1[3];
      iVar8 = piVar1[4];
      iVar5 = piVar1[5];
      *(int *)(this + 8) = *piVar7;
      *(int *)(this + 0xc) = iVar9;
      *(int *)(this + 0x10) = iVar8;
      *(int *)(this + 0x14) = iVar5;
    }
    else {
      iVar5 = piVar1[2];
      *(int **)this = (int *)*piVar1;
      *(int *)(this + 8) = iVar5;
    }
    iVar5 = piVar1[1];
    *piVar1 = (int)piVar7;
    piVar1[1] = 0;
    *(int *)(this + 4) = iVar5;
    *(undefined1 *)(piVar1 + 2) = 0;
    local_1c0 = local_40;
    if (local_40 == &local_38) {
      return this;
    }
LAB_000481fe:
    operator_delete(local_1c0);
    break;
  default:
    google::protobuf::internal::LogMessage::LogMessage
              ((LogMessage *)&local_40,3,"google/protobuf/compiler/cpp/cpp_helpers.cc",0x14d);
    pLVar4 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       ((LogMessage *)&local_40,"Can\'t get here.");
    google::protobuf::internal::LogFinisher::operator=((LogFinisher *)&local_68,pLVar4);
    google::protobuf::internal::LogMessage::~LogMessage((LogMessage *)&local_40);
    *(cpp **)this = this + 8;
    std::__cxx11::string::_M_construct<char_const*>(this,"","",0);
  }
  return this;
}
