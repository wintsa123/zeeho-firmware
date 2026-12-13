// 功能：构造 ServiceGenerator 对象。
// 名称：ServiceGenerator
// 地址：0x519b8
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::ServiceGenerator::ServiceGenerator(google::protobuf::ServiceDescriptor
   const*, google::protobuf::compiler::cpp::Options const&) */

ServiceGenerator * __thiscall
google::protobuf::compiler::cpp::ServiceGenerator::ServiceGenerator
          (ServiceGenerator *this,ServiceDescriptor *param_1,Options *param_2)

{
  int iVar1;
  ServiceGenerator *pSVar2;
  size_t sVar3;
  uint uVar4;
  ServiceGenerator *pSVar5;
  ServiceGenerator *pSVar6;
  char *__src;
  ServiceGenerator *pSVar7;
  uint uVar8;
  ServiceGenerator *pSVar9;
  uint local_5c;
  ServiceGenerator *local_58;
  undefined4 local_54;
  undefined4 local_50;
  char acStack_4c [12];
  ServiceGenerator *local_40;
  uint local_3c;
  uint local_38;
  char acStack_34 [16];

  pSVar7 = this + 8;
  *(ServiceDescriptor **)this = param_1;
  pSVar9 = this + 4;
  local_38._0_1_ = (ServiceGenerator)0x63;
  local_38._1_1_ = 'l';
  local_38._2_1_ = 'a';
  local_38._3_1_ = 's';
  builtin_strncpy(acStack_34,"sname",5);
  *(ServiceGenerator **)(this + 0x10) = pSVar7;
  *(ServiceGenerator **)(this + 0x14) = pSVar7;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  acStack_34[5] = 0;
  local_3c = 9;
  local_58 = (ServiceGenerator *)&local_40;
  local_40 = (ServiceGenerator *)&local_38;
  iVar1 = std::
          _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          ::
          _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                    (pSVar9,pSVar7,&DAT_0007b580,&local_58,&local_5c);
  std::__cxx11::string::_M_assign((string *)(iVar1 + 0x28));
  if (local_40 != (ServiceGenerator *)&local_38) {
    operator_delete(local_40);
  }
  pSVar5 = *(ServiceGenerator **)(this + 0xc);
  local_38._0_1_ = (ServiceGenerator)0x66;
  local_38._1_1_ = 'u';
  local_38._2_1_ = 'l';
  local_38._3_1_ = 'l';
  builtin_strncpy(acStack_34,"_name",6);
  local_3c = 9;
  pSVar2 = pSVar7;
  local_40 = (ServiceGenerator *)&local_38;
  if (pSVar5 == (ServiceGenerator *)0x0) {
LAB_00051b36:
    local_58 = (ServiceGenerator *)&local_40;
    pSVar2 = (ServiceGenerator *)
             std::
             _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::
             _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                       (pSVar9,pSVar2,&DAT_0007b580,&local_58,&local_5c);
  }
  else {
    do {
      uVar4 = *(uint *)(pSVar5 + 0x14);
      if (uVar4 < 10) {
        if (uVar4 != 0) {
          iVar1 = memcmp(*(void **)(pSVar5 + 0x10),(ServiceGenerator *)&local_38,uVar4);
          goto joined_r0x00051a88;
        }
LAB_00051a64:
        iVar1 = uVar4 - 9;
      }
      else {
        iVar1 = memcmp(*(void **)(pSVar5 + 0x10),(ServiceGenerator *)&local_38,9);
joined_r0x00051a88:
        if (iVar1 == 0) goto LAB_00051a64;
      }
      if (iVar1 < 0) {
        pSVar6 = *(ServiceGenerator **)(pSVar5 + 0xc);
      }
      else {
        pSVar6 = *(ServiceGenerator **)(pSVar5 + 8);
        pSVar2 = pSVar5;
      }
      pSVar5 = pSVar6;
    } while (pSVar6 != (ServiceGenerator *)0x0);
    if (pSVar7 == pSVar2) goto LAB_00051b36;
    uVar4 = *(uint *)(pSVar2 + 0x14);
    if (uVar4 < 9) {
      if (uVar4 != 0) {
        sVar3 = uVar4;
        goto LAB_00051aae;
      }
LAB_00051ab6:
      iVar1 = 9 - uVar4;
    }
    else {
      sVar3 = 9;
LAB_00051aae:
      iVar1 = memcmp((ServiceGenerator *)&local_38,*(void **)(pSVar2 + 0x10),sVar3);
      if (iVar1 == 0) goto LAB_00051ab6;
    }
    if (iVar1 < 0) goto LAB_00051b36;
  }
  std::__cxx11::string::_M_assign((string *)(pSVar2 + 0x28));
  if (local_40 != (ServiceGenerator *)&local_38) {
    operator_delete(local_40);
  }
  uVar4 = *(uint *)(param_2 + 4);
  if (uVar4 != 0) {
    pSVar5 = *(ServiceGenerator **)(this + 0xc);
    local_50._0_1_ = 'd';
    local_50._1_1_ = 'l';
    local_50._2_1_ = 'l';
    local_50._3_1_ = 'e';
    builtin_strncpy(acStack_4c,"xport",6);
    local_54 = 9;
    pSVar2 = pSVar7;
    local_58 = (ServiceGenerator *)&local_50;
    if (pSVar5 == (ServiceGenerator *)0x0) {
LAB_00051d0a:
      local_40 = (ServiceGenerator *)&local_58;
      pSVar2 = (ServiceGenerator *)
               std::
               _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               ::
               _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                         (pSVar9,pSVar2,&DAT_0007b580,(ServiceGenerator *)&local_40,&local_5c);
      uVar4 = *(uint *)(param_2 + 4);
    }
    else {
      do {
        uVar8 = *(uint *)(pSVar5 + 0x14);
        if (uVar8 < 10) {
          if (uVar8 != 0) {
            iVar1 = memcmp(*(void **)(pSVar5 + 0x10),(ServiceGenerator *)&local_50,uVar8);
            goto joined_r0x00051bb2;
          }
LAB_00051b8a:
          iVar1 = uVar8 - 9;
        }
        else {
          iVar1 = memcmp(*(void **)(pSVar5 + 0x10),(ServiceGenerator *)&local_50,9);
joined_r0x00051bb2:
          if (iVar1 == 0) goto LAB_00051b8a;
        }
        if (iVar1 < 0) {
          pSVar6 = *(ServiceGenerator **)(pSVar5 + 0xc);
        }
        else {
          pSVar6 = *(ServiceGenerator **)(pSVar5 + 8);
          pSVar2 = pSVar5;
        }
        pSVar5 = pSVar6;
      } while (pSVar6 != (ServiceGenerator *)0x0);
      if (pSVar7 == pSVar2) goto LAB_00051d0a;
      uVar8 = *(uint *)(pSVar2 + 0x14);
      if (uVar8 < 9) {
        if (uVar8 != 0) {
          sVar3 = uVar8;
          goto LAB_00051c52;
        }
LAB_00051d02:
        iVar1 = 9 - uVar8;
      }
      else {
        sVar3 = 9;
LAB_00051c52:
        iVar1 = memcmp((ServiceGenerator *)&local_50,*(void **)(pSVar2 + 0x10),sVar3);
        if (iVar1 == 0) goto LAB_00051d02;
      }
      if (iVar1 < 0) goto LAB_00051d0a;
    }
    __src = *(char **)param_2;
    local_40 = (ServiceGenerator *)&local_38;
    if (__src == (char *)0x0 && uVar4 != 0) goto LAB_00051dae;
    local_5c = uVar4;
    if (uVar4 < 0x10) {
      if (uVar4 == 1) {
        local_38 = CONCAT31(local_38._1_3_,*__src);
      }
      else if (uVar4 != 0) {
        goto LAB_00051d4e;
      }
    }
    else {
      local_40 = (ServiceGenerator *)
                 std::__cxx11::string::_M_create((uint *)&local_40,(uint)&local_5c);
      local_38 = local_5c;
LAB_00051d4e:
      memcpy(local_40,__src,uVar4);
    }
    local_40[local_5c] = (ServiceGenerator)0x0;
    local_3c = local_5c;
    if (local_5c == 0x3fffffff) {
      std::__throw_length_error("basic_string::append");
LAB_00051dae:
                    /* WARNING: Subroutine does not return */
      std::__throw_logic_error("basic_string::_M_construct null not valid");
    }
    std::__cxx11::string::_M_append((char *)&local_40,0x71050);
    pSVar7 = *(ServiceGenerator **)(pSVar2 + 0x28);
    if (local_40 == (ServiceGenerator *)&local_38) {
      if (local_3c != 0) {
        if (local_3c == 1) {
          *pSVar7 = local_38._0_1_;
          pSVar7 = *(ServiceGenerator **)(pSVar2 + 0x28);
        }
        else {
          memcpy(pSVar7,(ServiceGenerator *)&local_38,local_3c);
          pSVar7 = *(ServiceGenerator **)(pSVar2 + 0x28);
        }
      }
      *(uint *)(pSVar2 + 0x2c) = local_3c;
      pSVar7[local_3c] = (ServiceGenerator)0x0;
    }
    else {
      *(ServiceGenerator **)(pSVar2 + 0x28) = local_40;
      if (pSVar7 == pSVar2 + 0x30) {
        *(uint *)(pSVar2 + 0x2c) = local_3c;
        *(uint *)(pSVar2 + 0x30) = local_38;
      }
      else {
        *(uint *)(pSVar2 + 0x2c) = local_3c;
        uVar4 = *(uint *)(pSVar2 + 0x30);
        *(uint *)(pSVar2 + 0x30) = local_38;
        if (pSVar7 != (ServiceGenerator *)0x0) {
          local_40 = pSVar7;
          local_38 = uVar4;
          goto LAB_00051ce0;
        }
      }
      local_40 = (ServiceGenerator *)&local_38;
    }
LAB_00051ce0:
    local_3c = 0;
    *local_40 = (ServiceGenerator)0x0;
    if (local_40 != (ServiceGenerator *)&local_38) {
      operator_delete(local_40);
    }
    pSVar7 = local_58;
    if (local_58 == (ServiceGenerator *)&local_50) {
      return this;
    }
    goto LAB_00051c0a;
  }
  pSVar5 = *(ServiceGenerator **)(this + 0xc);
  local_38._0_1_ = (ServiceGenerator)0x64;
  local_38._1_1_ = 'l';
  local_38._2_1_ = 'l';
  local_38._3_1_ = 'e';
  builtin_strncpy(acStack_34,"xport",6);
  local_3c = 9;
  pSVar2 = pSVar7;
  local_40 = (ServiceGenerator *)&local_38;
  if (pSVar5 == (ServiceGenerator *)0x0) {
LAB_00051c24:
    local_58 = (ServiceGenerator *)&local_40;
    pSVar2 = (ServiceGenerator *)
             std::
             _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::
             _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                       (pSVar9,pSVar2,&DAT_0007b580,&local_58,&local_5c);
  }
  else {
    do {
      uVar4 = *(uint *)(pSVar5 + 0x14);
      if (uVar4 < 10) {
        if (uVar4 != 0) {
          iVar1 = memcmp(*(void **)(pSVar5 + 0x10),(ServiceGenerator *)&local_38,uVar4);
          goto joined_r0x00051b32;
        }
LAB_00051b0c:
        iVar1 = uVar4 - 9;
      }
      else {
        iVar1 = memcmp(*(void **)(pSVar5 + 0x10),(ServiceGenerator *)&local_38,9);
joined_r0x00051b32:
        if (iVar1 == 0) goto LAB_00051b0c;
      }
      if (iVar1 < 0) {
        pSVar6 = *(ServiceGenerator **)(pSVar5 + 0xc);
      }
      else {
        pSVar6 = *(ServiceGenerator **)(pSVar5 + 8);
        pSVar2 = pSVar5;
      }
      pSVar5 = pSVar6;
    } while (pSVar6 != (ServiceGenerator *)0x0);
    if (pSVar7 == pSVar2) goto LAB_00051c24;
    uVar4 = *(uint *)(pSVar2 + 0x14);
    if (uVar4 < 9) {
      if (uVar4 != 0) {
        sVar3 = uVar4;
        goto LAB_00051be4;
      }
LAB_00051c1c:
      iVar1 = 9 - uVar4;
    }
    else {
      sVar3 = 9;
LAB_00051be4:
      iVar1 = memcmp((ServiceGenerator *)&local_38,*(void **)(pSVar2 + 0x10),sVar3);
      if (iVar1 == 0) goto LAB_00051c1c;
    }
    if (iVar1 < 0) goto LAB_00051c24;
  }
  std::__cxx11::string::_M_replace((uint)(pSVar2 + 0x28),0,*(char **)(pSVar2 + 0x2c),0x77008);
  pSVar7 = local_40;
  if (local_40 == (ServiceGenerator *)&local_38) {
    return this;
  }
LAB_00051c0a:
  operator_delete(pSVar7);
  return this;
}
