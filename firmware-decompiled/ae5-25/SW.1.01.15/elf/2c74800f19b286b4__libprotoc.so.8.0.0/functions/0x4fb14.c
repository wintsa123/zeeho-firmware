// 功能：构造 RepeatedPrimitiveFieldGenerator 对象。
// 名称：RepeatedPrimitiveFieldGenerator
// 地址：0x4fb14
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::RepeatedPrimitiveFieldGenerator::RepeatedPrimitiveFieldGenerator(google::protobuf::FieldDescriptor
   const*, google::protobuf::compiler::cpp::Options const&) */

RepeatedPrimitiveFieldGenerator * __thiscall
google::protobuf::compiler::cpp::RepeatedPrimitiveFieldGenerator::RepeatedPrimitiveFieldGenerator
          (RepeatedPrimitiveFieldGenerator *this,FieldDescriptor *param_1,Options *param_2)

{
  RepeatedPrimitiveFieldGenerator *pRVar1;
  int iVar2;
  void *__s2;
  size_t sVar3;
  RepeatedPrimitiveFieldGenerator *pRVar4;
  RepeatedPrimitiveFieldGenerator *pRVar5;
  RepeatedPrimitiveFieldGenerator *pRVar6;
  RepeatedPrimitiveFieldGenerator *pRVar7;
  uint uVar8;
  bool bVar9;
  size_t local_44;
  undefined1 auStack_40 [4];
  char **local_3c;
  char *local_38;
  undefined4 local_34;
  char local_30 [12];
  undefined2 local_24;
  undefined1 local_22;
  undefined1 local_21;

  pRVar6 = this + 0xc;
  pRVar7 = this + 8;
  *(FieldDescriptor **)(this + 4) = param_1;
  *(RepeatedPrimitiveFieldGenerator **)(this + 0x14) = pRVar6;
  *(undefined ***)this = &PTR__RepeatedPrimitiveFieldGenerator_000a0a18;
  *(RepeatedPrimitiveFieldGenerator **)(this + 0x18) = pRVar6;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  FUN_0004f38c(param_1,pRVar7);
  if (*(char *)(*(int *)(param_1 + 0x38) + 0x24) == '\0') {
    builtin_strncpy(local_30,"packed_reade",0xc);
    local_24 = 0x72;
    local_34 = 0xd;
    pRVar5 = *(RepeatedPrimitiveFieldGenerator **)(this + 0x10);
    pRVar1 = pRVar6;
    local_38 = local_30;
    if (*(RepeatedPrimitiveFieldGenerator **)(this + 0x10) == (RepeatedPrimitiveFieldGenerator *)0x0
       ) {
LAB_0004fc8c:
      local_3c = &local_38;
      pRVar1 = (RepeatedPrimitiveFieldGenerator *)
               std::
               _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               ::
               _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                         (pRVar7,pRVar1,&DAT_0007a294,&local_3c,auStack_40);
    }
    else {
      do {
        uVar8 = *(uint *)(pRVar5 + 0x14);
        if (uVar8 < 0xe) {
          if (uVar8 != 0) {
            iVar2 = memcmp(*(void **)(pRVar5 + 0x10),local_30,uVar8);
            goto joined_r0x0004fd58;
          }
LAB_0004fd2e:
          iVar2 = uVar8 - 0xd;
        }
        else {
          iVar2 = memcmp(*(void **)(pRVar5 + 0x10),local_30,0xd);
joined_r0x0004fd58:
          if (iVar2 == 0) goto LAB_0004fd2e;
        }
        if (iVar2 < 0) {
          pRVar4 = *(RepeatedPrimitiveFieldGenerator **)(pRVar5 + 0xc);
        }
        else {
          pRVar4 = *(RepeatedPrimitiveFieldGenerator **)(pRVar5 + 8);
          pRVar1 = pRVar5;
        }
        pRVar5 = pRVar4;
      } while (pRVar4 != (RepeatedPrimitiveFieldGenerator *)0x0);
      if (pRVar6 == pRVar1) goto LAB_0004fc8c;
      uVar8 = *(uint *)(pRVar1 + 0x14);
      if (uVar8 < 0xd) {
        if (uVar8 != 0) {
          sVar3 = uVar8;
          goto LAB_0004fe92;
        }
LAB_0004fe9a:
        iVar2 = 0xd - uVar8;
      }
      else {
        sVar3 = 0xd;
LAB_0004fe92:
        iVar2 = memcmp(local_30,*(void **)(pRVar1 + 0x10),sVar3);
        if (iVar2 == 0) goto LAB_0004fe9a;
      }
      if (iVar2 < 0) goto LAB_0004fc8c;
    }
    std::__cxx11::string::_M_replace((uint)(pRVar1 + 0x28),0,*(char **)(pRVar1 + 0x2c),0x7a218);
    if (local_38 != local_30) {
      operator_delete(local_38);
    }
    builtin_strncpy(local_30,"repeated_rea",0xc);
    local_24 = 0x6564;
    local_22 = 0x72;
    local_34 = 0xf;
    local_21 = 0;
    pRVar5 = *(RepeatedPrimitiveFieldGenerator **)(this + 0x10);
    pRVar1 = pRVar6;
    local_38 = local_30;
    if (*(RepeatedPrimitiveFieldGenerator **)(this + 0x10) == (RepeatedPrimitiveFieldGenerator *)0x0
       ) {
LAB_0004fe3e:
      local_3c = &local_38;
      pRVar1 = (RepeatedPrimitiveFieldGenerator *)
               std::
               _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               ::
               _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                         (pRVar7,pRVar6,&DAT_0007a294,&local_3c,auStack_40);
    }
    else {
      do {
        uVar8 = *(uint *)(pRVar5 + 0x14);
        if (uVar8 < 0x10) {
          if (uVar8 != 0) {
            iVar2 = memcmp(*(void **)(pRVar5 + 0x10),local_30,uVar8);
            goto joined_r0x0004fd24;
          }
LAB_0004fcfc:
          iVar2 = uVar8 - 0xf;
        }
        else {
          iVar2 = memcmp(*(void **)(pRVar5 + 0x10),local_30,0xf);
joined_r0x0004fd24:
          if (iVar2 == 0) goto LAB_0004fcfc;
        }
        if (iVar2 < 0) {
          pRVar4 = *(RepeatedPrimitiveFieldGenerator **)(pRVar5 + 0xc);
        }
        else {
          pRVar4 = *(RepeatedPrimitiveFieldGenerator **)(pRVar5 + 8);
          pRVar1 = pRVar5;
        }
        pRVar5 = pRVar4;
      } while (pRVar4 != (RepeatedPrimitiveFieldGenerator *)0x0);
      bVar9 = pRVar6 == pRVar1;
      pRVar6 = pRVar1;
      if (bVar9) goto LAB_0004fe3e;
      uVar8 = *(uint *)(pRVar1 + 0x14);
      if (uVar8 < 0xf) {
        __s2 = *(void **)(pRVar1 + 0x10);
        if (uVar8 != 0) {
          local_44 = uVar8;
          goto LAB_0004fe08;
        }
LAB_0004fe36:
        iVar2 = 0xf - uVar8;
      }
      else {
        __s2 = *(void **)(pRVar1 + 0x10);
        local_44 = 0xf;
LAB_0004fe08:
        iVar2 = memcmp(local_30,__s2,local_44);
        if (iVar2 == 0) goto LAB_0004fe36;
      }
      if (iVar2 < 0) goto LAB_0004fe3e;
    }
    std::__cxx11::string::_M_replace((uint)(pRVar1 + 0x28),0,*(char **)(pRVar1 + 0x2c),0x7a234);
    goto LAB_0004fdba;
  }
  builtin_strncpy(local_30,"packed_reade",0xc);
  local_34 = 0xd;
  local_24 = 0x72;
  pRVar5 = *(RepeatedPrimitiveFieldGenerator **)(this + 0x10);
  pRVar1 = pRVar6;
  local_38 = local_30;
  if (*(RepeatedPrimitiveFieldGenerator **)(this + 0x10) == (RepeatedPrimitiveFieldGenerator *)0x0)
  {
LAB_0004fb82:
    local_3c = &local_38;
    pRVar1 = (RepeatedPrimitiveFieldGenerator *)
             std::
             _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::
             _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                       (pRVar7,pRVar1,&DAT_0007a294,&local_3c,auStack_40);
  }
  else {
    do {
      uVar8 = *(uint *)(pRVar5 + 0x14);
      if (uVar8 < 0xe) {
        if (uVar8 != 0) {
          iVar2 = memcmp(*(void **)(pRVar5 + 0x10),local_30,uVar8);
          goto joined_r0x0004fc52;
        }
LAB_0004fc28:
        iVar2 = uVar8 - 0xd;
      }
      else {
        iVar2 = memcmp(*(void **)(pRVar5 + 0x10),local_30,0xd);
joined_r0x0004fc52:
        if (iVar2 == 0) goto LAB_0004fc28;
      }
      if (iVar2 < 0) {
        pRVar4 = *(RepeatedPrimitiveFieldGenerator **)(pRVar5 + 0xc);
      }
      else {
        pRVar4 = *(RepeatedPrimitiveFieldGenerator **)(pRVar5 + 8);
        pRVar1 = pRVar5;
      }
      pRVar5 = pRVar4;
    } while (pRVar4 != (RepeatedPrimitiveFieldGenerator *)0x0);
    if (pRVar6 == pRVar1) goto LAB_0004fb82;
    uVar8 = *(uint *)(pRVar1 + 0x14);
    if (uVar8 < 0xd) {
      if (uVar8 != 0) {
        sVar3 = uVar8;
        goto LAB_0004fe6c;
      }
LAB_0004fe74:
      iVar2 = 0xd - uVar8;
    }
    else {
      sVar3 = 0xd;
LAB_0004fe6c:
      iVar2 = memcmp(local_30,*(void **)(pRVar1 + 0x10),sVar3);
      if (iVar2 == 0) goto LAB_0004fe74;
    }
    if (iVar2 < 0) goto LAB_0004fb82;
  }
  std::__cxx11::string::_M_replace((uint)(pRVar1 + 0x28),0,*(char **)(pRVar1 + 0x2c),0x7a1d4);
  if (local_38 != local_30) {
    operator_delete(local_38);
  }
  builtin_strncpy(local_30,"repeated_rea",0xc);
  local_24 = 0x6564;
  local_22 = 0x72;
  local_34 = 0xf;
  local_21 = 0;
  pRVar5 = *(RepeatedPrimitiveFieldGenerator **)(this + 0x10);
  pRVar1 = pRVar6;
  local_38 = local_30;
  if (*(RepeatedPrimitiveFieldGenerator **)(this + 0x10) == (RepeatedPrimitiveFieldGenerator *)0x0)
  {
LAB_0004fdd8:
    local_3c = &local_38;
    pRVar1 = (RepeatedPrimitiveFieldGenerator *)
             std::
             _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::
             _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                       (pRVar7,pRVar6,&DAT_0007a294,&local_3c,auStack_40);
  }
  else {
    do {
      uVar8 = *(uint *)(pRVar5 + 0x14);
      if (uVar8 < 0x10) {
        if (uVar8 != 0) {
          iVar2 = memcmp(*(void **)(pRVar5 + 0x10),local_30,uVar8);
          goto joined_r0x0004fc1e;
        }
LAB_0004fbf4:
        iVar2 = uVar8 - 0xf;
      }
      else {
        iVar2 = memcmp(*(void **)(pRVar5 + 0x10),local_30,0xf);
joined_r0x0004fc1e:
        if (iVar2 == 0) goto LAB_0004fbf4;
      }
      if (iVar2 < 0) {
        pRVar4 = *(RepeatedPrimitiveFieldGenerator **)(pRVar5 + 0xc);
      }
      else {
        pRVar4 = *(RepeatedPrimitiveFieldGenerator **)(pRVar5 + 8);
        pRVar1 = pRVar5;
      }
      pRVar5 = pRVar4;
    } while (pRVar4 != (RepeatedPrimitiveFieldGenerator *)0x0);
    bVar9 = pRVar6 == pRVar1;
    pRVar6 = pRVar1;
    if (bVar9) goto LAB_0004fdd8;
    uVar8 = *(uint *)(pRVar1 + 0x14);
    if (uVar8 < 0xf) {
      if (uVar8 != 0) {
        sVar3 = uVar8;
        goto LAB_0004fd98;
      }
LAB_0004fdd0:
      iVar2 = 0xf - uVar8;
    }
    else {
      sVar3 = 0xf;
LAB_0004fd98:
      iVar2 = memcmp(local_30,*(void **)(pRVar1 + 0x10),sVar3);
      if (iVar2 == 0) goto LAB_0004fdd0;
    }
    if (iVar2 < 0) goto LAB_0004fdd8;
  }
  std::__cxx11::string::_M_replace((uint)(pRVar1 + 0x28),0,*(char **)(pRVar1 + 0x2c),0x7a1f8);
LAB_0004fdba:
  if (local_38 != local_30) {
    operator_delete(local_38);
  }
  return this;
}
