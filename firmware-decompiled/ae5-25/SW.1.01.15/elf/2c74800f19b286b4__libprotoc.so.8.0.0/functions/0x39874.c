// 功能：实现 GeneratePluginOutput：处理相关业务逻辑；调用 google::protobuf::compiler::CommandLineInterface::GeneratePluginOutput、CodeGeneratorRequest::CodeGeneratorRequest、CodeGeneratorResponse::CodeGeneratorResponse、operator_new、std::__cxx11::string::_M_assign，使用字符串 "$0: First …
// 名称：GeneratePluginOutput
// 地址：0x39874
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::CommandLineInterface::GeneratePluginOutput(std::vector<google::protobuf::FileDescriptor
   const*, std::allocator<google::protobuf::FileDescriptor const*> > const&, std::__cxx11::string
   const&, std::__cxx11::string const&, google::protobuf::compiler::GeneratorContext*,
   std::__cxx11::string*) */

string * __thiscall
google::protobuf::compiler::CommandLineInterface::GeneratePluginOutput
          (CommandLineInterface *this,vector *param_1,string *param_2,string *param_3,
          GeneratorContext *param_4,string *param_5)

{
  int iVar1;
  string *psVar2;
  string *__dest;
  CommandLineInterface *pCVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  CommandLineInterface *pCVar7;
  uint uVar8;
  CommandLineInterface *pCVar9;
  ZeroCopyOutputStream *pZVar10;
  CommandLineInterface *pCVar11;
  uint uVar12;
  CommandLineInterface *pCVar13;
  int iVar14;
  void *__s2;
  RepeatedPtrField *unaff_r10;
  int *unaff_r11;
  Subprocess aSStack_27c [12];
  set asStack_270 [4];
  undefined4 local_26c;
  _Rb_tree_node *local_268;
  undefined4 *local_264;
  undefined4 *puStack_260;
  undefined4 local_25c;
  string *local_258;
  undefined4 local_254;
  string local_250 [16];
  string *local_240;
  size_t local_23c;
  undefined4 local_238 [4];
  string *local_228;
  size_t local_224;
  undefined4 local_220 [4];
  CodeGeneratorResponse aCStack_210 [8];
  int local_208;
  int local_204;
  int local_200;
  undefined4 local_1ec;
  undefined4 uStack_1e8;
  string *local_1c4;
  undefined4 local_1c0;
  string *local_19c;
  undefined4 local_198;
  string *local_174;
  undefined4 uStack_170;
  string *local_14c;
  undefined4 uStack_148;
  string *local_124;
  undefined4 local_120;
  string *local_fc;
  undefined4 local_f8;
  string *local_d4;
  undefined4 local_d0;
  string *local_ac;
  undefined4 local_a8;
  string *local_84;
  undefined4 local_80;
  CodeGeneratorRequest aCStack_5c [8];
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  string *local_44;
  RepeatedPtrField aRStack_40 [20];
  uint local_2c;

  CodeGeneratorRequest::CodeGeneratorRequest(aCStack_5c);
  CodeGeneratorResponse::CodeGeneratorResponse(aCStack_210);
  if (*(int *)(param_3 + 4) != 0) {
    local_2c = local_2c | 2;
    if (local_44 == (string *)&internal::kEmptyString_abi_cxx11_) {
      local_44 = operator_new(0x18);
      *(string **)local_44 = local_44 + 8;
      *(int *)(local_44 + 4) = 0;
      local_44[8] = (string)0x0;
    }
    std::__cxx11::string::_M_assign(local_44);
  }
  uVar8 = 0;
  local_264 = &local_26c;
  local_26c = 0;
  local_268 = (_Rb_tree_node *)0x0;
  if (*(int *)(param_1 + 4) != *(int *)param_1) {
    unaff_r11 = &local_54;
    unaff_r10 = aRStack_40;
  }
  local_25c = 0;
  puStack_260 = local_264;
  if (*(int *)(param_1 + 4) != *(int *)param_1) {
    do {
      if (local_50 < local_4c) {
        psVar2 = *(string **)(local_54 + local_50 * 4);
      }
      else {
        if (local_4c == local_48) {
          google::protobuf::internal::RepeatedPtrFieldBase::Reserve((int)unaff_r11);
        }
        local_4c = local_4c + 1;
        psVar2 = (string *)google::protobuf::internal::StringTypeHandlerBase::New_abi_cxx11_();
        *(string **)(local_54 + local_50 * 4) = psVar2;
      }
      local_50 = local_50 + 1;
      std::__cxx11::string::_M_assign(psVar2);
      GetTransitiveDependencies
                (*(FileDescriptor **)(*(int *)param_1 + uVar8 * 4),true,asStack_270,unaff_r10);
      uVar8 = uVar8 + 1;
    } while (uVar8 < (uint)(*(int *)(param_1 + 4) - *(int *)param_1 >> 2));
  }
  Subprocess::Subprocess(aSStack_27c);
  pCVar7 = this + 0x94;
  pCVar11 = *(CommandLineInterface **)(this + 0x98);
  if (pCVar11 == (CommandLineInterface *)0x0) {
LAB_00039a10:
    Subprocess::Start(aSStack_27c,param_2,0);
  }
  else {
    uVar8 = *(uint *)(param_2 + 4);
    __s2 = *(void **)param_2;
    pCVar13 = pCVar11;
    pCVar3 = pCVar7;
    do {
      uVar12 = *(uint *)(pCVar13 + 0x14);
      uVar4 = uVar12;
      if (uVar8 <= uVar12) {
        uVar4 = uVar8;
      }
      if ((uVar4 == 0) || (iVar1 = memcmp(*(void **)(pCVar13 + 0x10),__s2,uVar4), iVar1 == 0)) {
        iVar1 = uVar12 - uVar8;
      }
      if (iVar1 < 0) {
        pCVar9 = *(CommandLineInterface **)(pCVar13 + 0xc);
      }
      else {
        pCVar9 = *(CommandLineInterface **)(pCVar13 + 8);
        pCVar3 = pCVar13;
      }
      pCVar13 = pCVar9;
    } while (pCVar9 != (CommandLineInterface *)0x0);
    if (pCVar7 == pCVar3) goto LAB_00039a10;
    uVar12 = *(uint *)(pCVar3 + 0x14);
    uVar4 = uVar8;
    if (uVar12 <= uVar8) {
      uVar4 = uVar12;
    }
    if ((uVar4 == 0) || (iVar1 = memcmp(__s2,*(void **)(pCVar3 + 0x10),uVar4), iVar1 == 0)) {
      iVar1 = uVar8 - uVar12;
    }
    if (iVar1 < 0) goto LAB_00039a10;
    pCVar3 = pCVar7;
    do {
      uVar12 = *(uint *)(pCVar11 + 0x14);
      uVar4 = uVar8;
      if (uVar12 <= uVar8) {
        uVar4 = uVar12;
      }
      if ((uVar4 == 0) || (iVar1 = memcmp(*(void **)(pCVar11 + 0x10),__s2,uVar4), iVar1 == 0)) {
        iVar1 = uVar12 - uVar8;
      }
      if (iVar1 < 0) {
        pCVar13 = *(CommandLineInterface **)(pCVar11 + 0xc);
      }
      else {
        pCVar13 = *(CommandLineInterface **)(pCVar11 + 8);
        pCVar3 = pCVar11;
      }
      pCVar11 = pCVar13;
    } while (pCVar13 != (CommandLineInterface *)0x0);
    if (pCVar7 == pCVar3) {
LAB_00039b52:
      local_84 = param_2;
      pCVar3 = (CommandLineInterface *)
               std::
               _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               ::
               _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string_const&>,std::tuple<>>
                         (this + 0x90,pCVar3,&DAT_00071158,&local_84,&local_ac);
    }
    else {
      uVar12 = *(uint *)(pCVar3 + 0x14);
      uVar4 = uVar8;
      if (uVar12 <= uVar8) {
        uVar4 = uVar12;
      }
      if ((uVar4 == 0) || (iVar1 = memcmp(__s2,*(void **)(pCVar3 + 0x10),uVar4), iVar1 == 0)) {
        iVar1 = uVar8 - uVar12;
      }
      if (iVar1 < 0) goto LAB_00039b52;
    }
    Subprocess::Start(aSStack_27c,pCVar3 + 0x28,1);
  }
  local_254 = 0;
  local_250[0] = (string)0x0;
  local_258 = local_250;
  psVar2 = (string *)
           Subprocess::Communicate
                     (aSStack_27c,(Message *)aCStack_5c,(Message *)aCStack_210,(string *)&local_258)
  ;
  if (psVar2 != (string *)0x0) {
    if (local_200 < 1) {
      if (*(int *)(local_208 + 4) != 0) {
        std::__cxx11::string::_M_assign(param_5);
LAB_00039cc0:
        psVar2 = (string *)0x0;
      }
    }
    else {
      pZVar10 = (ZeroCopyOutputStream *)0x0;
      iVar1 = 0;
      do {
        iVar14 = *(int *)(local_204 + iVar1 * 4);
        iVar6 = *(int *)(iVar14 + 0xc);
        if (*(int *)(iVar6 + 4) == 0) {
          iVar6 = *(int *)(iVar14 + 8);
          if (*(int *)(iVar6 + 4) == 0) {
            if (pZVar10 == (ZeroCopyOutputStream *)0x0) {
              local_1ec = *(undefined4 *)param_2;
              uStack_1e8 = *(undefined4 *)(param_2 + 4);
              uStack_148 = 0xffffffff;
              local_1c0 = 0xffffffff;
              uStack_170 = 0xffffffff;
              local_120 = 0xffffffff;
              local_f8 = 0xffffffff;
              local_d0 = 0xffffffff;
              local_a8 = 0xffffffff;
              local_80 = 0xffffffff;
              local_198 = 0xffffffff;
              local_1c4 = (string *)pZVar10;
              local_19c = (string *)pZVar10;
              local_174 = (string *)pZVar10;
              local_14c = (string *)pZVar10;
              local_124 = (string *)pZVar10;
              local_fc = (string *)pZVar10;
              local_d4 = (string *)pZVar10;
              local_ac = (string *)pZVar10;
              local_84 = (string *)pZVar10;
              google::protobuf::strings::Substitute_abi_cxx11_
                        ((char *)&local_228,
                         (SubstituteArg *)
                         "$0: First file chunk returned by plugin did not specify a file name.",
                         (SubstituteArg *)&local_1ec,(SubstituteArg *)&local_1c4,
                         (SubstituteArg *)&local_19c,(SubstituteArg *)&local_174,
                         (SubstituteArg *)&local_14c,(SubstituteArg *)&local_124,
                         (SubstituteArg *)&local_fc,(SubstituteArg *)&local_d4,
                         (SubstituteArg *)&local_ac);
              psVar2 = *(string **)param_5;
              if (local_228 == (string *)local_220) {
                if (local_224 != 0) {
                  if (local_224 == 1) {
                    *psVar2 = local_220[0]._0_1_;
                    psVar2 = *(string **)param_5;
                  }
                  else {
                    memcpy(psVar2,(string *)local_220,local_224);
                    psVar2 = *(string **)param_5;
                  }
                }
                *(size_t *)(param_5 + 4) = local_224;
                psVar2[local_224] = (string)0x0;
              }
              else {
                if (psVar2 == param_5 + 8) {
                  *(string **)param_5 = local_228;
                  *(size_t *)(param_5 + 4) = local_224;
                  *(undefined4 *)(param_5 + 8) = local_220[0];
                }
                else {
                  *(size_t *)(param_5 + 4) = local_224;
                  *(string **)param_5 = local_228;
                  uVar5 = *(undefined4 *)(param_5 + 8);
                  *(undefined4 *)(param_5 + 8) = local_220[0];
                  if (psVar2 != (string *)0x0) {
                    local_228 = psVar2;
                    local_220[0] = uVar5;
                    goto LAB_00039cb0;
                  }
                }
                local_228 = (string *)local_220;
              }
LAB_00039cb0:
              local_224 = 0;
              *local_228 = (string)0x0;
              if (local_228 != (string *)local_220) {
                operator_delete(local_228);
              }
              goto LAB_00039cc0;
            }
          }
          else {
            if (pZVar10 != (ZeroCopyOutputStream *)0x0) {
              (**(code **)(*(int *)pZVar10 + 4))(pZVar10);
              iVar6 = *(int *)(iVar14 + 8);
            }
            pZVar10 = (ZeroCopyOutputStream *)(**(code **)(*(int *)param_4 + 8))(param_4,iVar6);
          }
        }
        else {
          if (pZVar10 != (ZeroCopyOutputStream *)0x0) {
            (**(code **)(*(int *)pZVar10 + 4))(pZVar10);
            iVar6 = *(int *)(iVar14 + 0xc);
          }
          pZVar10 = (ZeroCopyOutputStream *)
                    (**(code **)(*(int *)param_4 + 0xc))(param_4,*(undefined4 *)(iVar14 + 8),iVar6);
        }
        google::protobuf::io::CodedOutputStream::CodedOutputStream
                  ((CodedOutputStream *)&local_84,pZVar10);
        google::protobuf::io::CodedOutputStream::WriteRaw
                  ((CodedOutputStream *)&local_84,**(int **)(iVar14 + 0x10));
        iVar1 = iVar1 + 1;
        google::protobuf::io::CodedOutputStream::~CodedOutputStream((CodedOutputStream *)&local_84);
      } while (iVar1 < local_200);
      if (*(int *)(local_208 + 4) != 0) {
        std::__cxx11::string::_M_assign(param_5);
        psVar2 = (string *)0x0;
      }
      if (pZVar10 != (ZeroCopyOutputStream *)0x0) {
        (**(code **)(*(int *)pZVar10 + 4))(pZVar10);
      }
    }
    goto LAB_00039af6;
  }
  local_1ec = *(undefined4 *)param_2;
  uStack_1e8 = *(undefined4 *)(param_2 + 4);
  local_1c4 = local_258;
  local_1c0 = local_254;
  local_198 = 0xffffffff;
  local_120 = 0xffffffff;
  local_f8 = 0xffffffff;
  local_d0 = 0xffffffff;
  local_a8 = 0xffffffff;
  local_80 = 0xffffffff;
  uStack_170 = 0xffffffff;
  uStack_148 = 0xffffffff;
  local_19c = psVar2;
  local_174 = psVar2;
  local_14c = psVar2;
  local_124 = psVar2;
  local_fc = psVar2;
  local_d4 = psVar2;
  local_ac = psVar2;
  local_84 = psVar2;
  google::protobuf::strings::Substitute_abi_cxx11_
            ((char *)&local_240,(SubstituteArg *)"$0: $1",(SubstituteArg *)&local_1ec,
             (SubstituteArg *)&local_1c4,(SubstituteArg *)&local_19c,(SubstituteArg *)&local_174,
             (SubstituteArg *)&local_14c,(SubstituteArg *)&local_124,(SubstituteArg *)&local_fc,
             (SubstituteArg *)&local_d4,(SubstituteArg *)&local_ac);
  __dest = *(string **)param_5;
  if (local_240 == (string *)local_238) {
    if (local_23c != 0) {
      if (local_23c == 1) {
        *__dest = local_238[0]._0_1_;
        __dest = *(string **)param_5;
      }
      else {
        memcpy(__dest,(string *)local_238,local_23c);
        __dest = *(string **)param_5;
      }
    }
    *(size_t *)(param_5 + 4) = local_23c;
    __dest[local_23c] = (string)0x0;
  }
  else {
    if (__dest == param_5 + 8) {
      *(string **)param_5 = local_240;
      *(size_t *)(param_5 + 4) = local_23c;
      *(undefined4 *)(param_5 + 8) = local_238[0];
    }
    else {
      *(size_t *)(param_5 + 4) = local_23c;
      *(string **)param_5 = local_240;
      uVar5 = *(undefined4 *)(param_5 + 8);
      *(undefined4 *)(param_5 + 8) = local_238[0];
      if (__dest != (string *)0x0) {
        local_240 = __dest;
        local_238[0] = uVar5;
        goto LAB_00039ae6;
      }
    }
    local_240 = (string *)local_238;
  }
LAB_00039ae6:
  local_23c = 0;
  *local_240 = (string)0x0;
  if (local_240 != (string *)local_238) {
    operator_delete(local_240);
  }
LAB_00039af6:
  if (local_258 != local_250) {
    operator_delete(local_258);
  }
  Subprocess::~Subprocess(aSStack_27c);
  std::
  _Rb_tree<google::protobuf::FileDescriptor_const*,google::protobuf::FileDescriptor_const*,std::_Identity<google::protobuf::FileDescriptor_const*>,std::less<google::protobuf::FileDescriptor_const*>,std::allocator<google::protobuf::FileDescriptor_const*>>
  ::_M_erase((_Rb_tree<google::protobuf::FileDescriptor_const*,google::protobuf::FileDescriptor_const*,std::_Identity<google::protobuf::FileDescriptor_const*>,std::less<google::protobuf::FileDescriptor_const*>,std::allocator<google::protobuf::FileDescriptor_const*>>
              *)asStack_270,local_268);
  CodeGeneratorResponse::~CodeGeneratorResponse(aCStack_210);
  CodeGeneratorRequest::~CodeGeneratorRequest(aCStack_5c);
  return psVar2;
}
