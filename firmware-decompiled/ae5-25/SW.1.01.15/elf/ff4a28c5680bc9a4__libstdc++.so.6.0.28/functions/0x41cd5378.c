// 功能：实现 _M_extract_int[abi:cxx11]<unsigned_long>：查询、读取或获取所需数据；调用 std::char_traits<char> > >::_M_extract_int[abi:cxx11]<unsigned long>、std::char_traits<char>>>:: _M_extract_int_abi_cxx11_<unsigned_long>、locale::id::_M_id、operator_new、_M_cache，操作全局量 PTR____numpunc…
// 名称：_M_extract_int[abi:cxx11]<unsigned_long>
// 地址：0x41cd5378
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::istreambuf_iterator<char, std::char_traits<char> > std::num_get<char,
   std::istreambuf_iterator<char, std::char_traits<char> > >::_M_extract_int[abi:cxx11]<unsigned
   long>(std::istreambuf_iterator<char, std::char_traits<char> >, std::istreambuf_iterator<char,
   std::char_traits<char> >, std::ios_base&, std::_Ios_Iostate&, unsigned long&) const */

undefined4 *
std::num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::
_M_extract_int_abi_cxx11_<unsigned_long>
          (undefined4 *param_1,undefined4 param_2,int *param_3,uint param_4,int *param_5,int param_6
          ,int param_7,uint *param_8,uint *param_9)

{
  uint uVar1;
  void *pvVar2;
  __numpunct_cache<char> *this;
  char cVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  bool bVar12;
  uint local_7c;
  size_t local_78;
  uint local_74;
  uint local_70;
  uint local_64;
  size_t local_54;
  uint *local_40;
  uint local_3c;
  uint local_38 [5];

  uVar1 = locale::id::_M_id((id *)&__cxx11::numpunct<char>::id);
  iVar10 = *(int *)(*(int *)(param_7 + 0x6c) + 0xc);
  iVar7 = *(int *)(iVar10 + uVar1 * 4);
  if (iVar7 == 0) {
    this = operator_new(0x68);
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)(this + 8) = 0;
    *(undefined4 *)(this + 0xc) = 0;
    *(undefined ***)this = &PTR____numpunct_cache_41d63ed0;
    this[0x10] = (__numpunct_cache<char>)0x0;
    *(undefined4 *)(this + 0x14) = 0;
    *(undefined4 *)(this + 0x18) = 0;
    *(undefined4 *)(this + 0x1c) = 0;
    *(undefined4 *)(this + 0x20) = 0;
    *(undefined2 *)(this + 0x24) = 0;
    this[100] = (__numpunct_cache<char>)0x0;
    __numpunct_cache<char>::_M_cache(this,(locale *)(param_7 + 0x6c));
    locale::_Impl::_M_install_cache(*(_Impl **)(param_7 + 0x6c),(facet *)this,uVar1);
    iVar7 = *(int *)(iVar10 + uVar1 * 4);
  }
  uVar1 = *(uint *)(param_7 + 0xc) & 0x4a;
  if (uVar1 == 0x40) {
    local_78 = 8;
  }
  else if (uVar1 == 8) {
    local_78 = 0x10;
  }
  else {
    local_78 = 10;
  }
  uVar8 = (uint)(param_4 == 0xffffffff);
  uVar9 = uVar8;
  if (param_3 == (int *)0x0) {
    uVar9 = 0;
  }
  if (uVar9 == 0) {
    uVar9 = uVar8;
  }
  else if ((uint)param_3[2] < (uint)param_3[3]) {
    uVar9 = 0;
  }
  else {
    iVar10 = (**(code **)(*param_3 + 0x24))(param_3);
    if (iVar10 == -1) {
      param_3 = (int *)0x0;
    }
    else {
      uVar9 = 0;
    }
  }
  uVar11 = (uint)(param_6 == -1);
  uVar5 = uVar11;
  if (param_5 == (int *)0x0) {
    uVar5 = 0;
  }
  if (uVar5 == 0) {
    uVar5 = uVar11;
  }
  else if ((uint)param_5[2] < (uint)param_5[3]) {
    uVar5 = 0;
  }
  else {
    iVar10 = (**(code **)(*param_5 + 0x24))(param_5);
    if (iVar10 == -1) {
      param_5 = (int *)0x0;
    }
    else {
      uVar5 = 0;
    }
  }
  if (uVar5 != uVar9) {
    if (param_3 == (int *)0x0) {
      uVar8 = 0;
    }
    uVar9 = param_4 & 0xff;
    if (uVar8 != 0) {
      if ((byte *)param_3[2] < (byte *)param_3[3]) {
        uVar9 = (uint)*(byte *)param_3[2];
      }
      else {
        uVar9 = (**(code **)(*param_3 + 0x24))(param_3);
        if (uVar9 == 0xffffffff) {
          uVar9 = 0xff;
          param_3 = (int *)0x0;
        }
        else {
          uVar9 = uVar9 & 0xff;
        }
      }
    }
    bVar12 = *(byte *)(iVar7 + 0x4a) == uVar9;
    if ((!bVar12) && (*(byte *)(iVar7 + 0x4b) != uVar9)) {
      bVar4 = false;
      cVar3 = *(char *)(iVar7 + 0x10);
      bVar12 = false;
      local_7c = 0;
      goto LAB_41cd549c;
    }
    cVar3 = *(char *)(iVar7 + 0x10);
    if (((cVar3 == '\0') || (*(byte *)(iVar7 + 0x25) != uVar9)) &&
       (*(byte *)(iVar7 + 0x24) != uVar9)) {
      uVar8 = param_3[3];
      if ((uint)param_3[2] < uVar8) {
        uVar5 = param_3[2] + 1;
        param_3[2] = uVar5;
      }
      else {
        (**(code **)(*param_3 + 0x28))(param_3);
        uVar5 = param_3[2];
        uVar8 = param_3[3];
      }
      if (uVar5 < uVar8) {
        uVar8 = 0;
      }
      else {
        iVar10 = (**(code **)(*param_3 + 0x24))(param_3);
        if (iVar10 == -1) {
          param_3 = (int *)0x0;
        }
        uVar8 = (uint)(iVar10 == -1);
      }
      uVar5 = uVar11;
      if (param_5 == (int *)0x0) {
        uVar5 = 0;
      }
      if (uVar5 == 0) {
        uVar5 = uVar11;
      }
      else if ((uint)param_5[2] < (uint)param_5[3]) {
        uVar5 = 0;
      }
      else {
        iVar10 = (**(code **)(*param_5 + 0x24))(param_5);
        if (iVar10 == -1) {
          param_5 = (int *)0x0;
        }
        else {
          uVar5 = 0;
        }
      }
      if (uVar8 == uVar5) {
        param_4 = 0xffffffff;
        local_7c = 0;
        uVar1 = 1;
        bVar4 = false;
        cVar3 = *(char *)(iVar7 + 0x10);
        goto LAB_41cd5532;
      }
      uVar9 = 0xff;
      if (param_3 != (int *)0x0) {
        if ((byte *)param_3[2] < (byte *)param_3[3]) {
          uVar9 = (uint)*(byte *)param_3[2];
        }
        else {
          uVar9 = (**(code **)(*param_3 + 0x24))(param_3);
          if (uVar9 == 0xffffffff) {
            uVar9 = 0xff;
            param_3 = (int *)0x0;
          }
          else {
            uVar9 = uVar9 & 0xff;
          }
        }
      }
      cVar3 = *(char *)(iVar7 + 0x10);
      param_4 = 0xffffffff;
    }
    bVar4 = false;
    local_7c = 0;
LAB_41cd549c:
    do {
      if (((cVar3 != '\0') && (*(byte *)(iVar7 + 0x25) == uVar9)) ||
         (*(byte *)(iVar7 + 0x24) == uVar9)) {
LAB_41cd5808:
        uVar1 = 0;
        goto LAB_41cd5532;
      }
      uVar8 = uVar11;
      if (*(byte *)(iVar7 + 0x4e) == uVar9) {
        bVar4 = (bool)(bVar4 ^ 1);
        if (local_78 == 10) {
          bVar4 = true;
        }
        if (!bVar4) goto LAB_41cd54c2;
        if (uVar1 == 0 || local_78 == 8) {
          bVar4 = true;
          local_78 = 8;
          goto LAB_41cd54f2;
        }
        local_7c = local_7c + 1;
        uVar6 = param_3[2];
        uVar5 = param_3[3];
        if (uVar6 < uVar5) goto LAB_41cd54fc;
LAB_41cd5706:
        (**(code **)(*param_3 + 0x28))(param_3);
        if ((uint)param_3[2] < (uint)param_3[3]) goto LAB_41cd550c;
LAB_41cd5722:
        iVar10 = (**(code **)(*param_3 + 0x24))(param_3);
        if (iVar10 == -1) {
          param_3 = (int *)0x0;
        }
        uVar5 = (uint)(iVar10 == -1);
        if (param_5 == (int *)0x0) {
          uVar8 = 0;
        }
        if (uVar8 == 0) goto LAB_41cd551c;
LAB_41cd574c:
        if ((uint)param_5[2] < (uint)param_5[3]) {
          uVar8 = 0;
          goto LAB_41cd551e;
        }
        iVar10 = (**(code **)(*param_5 + 0x24))(param_5);
        if (iVar10 == -1) {
          param_5 = (int *)0x0;
        }
        else {
          uVar8 = 0;
        }
        if (uVar5 == uVar8) goto LAB_41cd5524;
      }
      else {
        if (!bVar4) goto LAB_41cd5808;
LAB_41cd54c2:
        if ((*(byte *)(iVar7 + 0x4c) != uVar9) && (*(byte *)(iVar7 + 0x4d) != uVar9)) {
          uVar1 = 0;
          bVar4 = true;
          goto LAB_41cd5532;
        }
        if (uVar1 != 0 && local_78 != 0x10) {
          uVar1 = 0;
          bVar4 = true;
          local_54 = local_78;
          goto LAB_41cd553e;
        }
        local_78 = 0x10;
        bVar4 = false;
LAB_41cd54f2:
        local_7c = 0;
        uVar6 = param_3[2];
        uVar5 = param_3[3];
        if (uVar5 <= uVar6) goto LAB_41cd5706;
LAB_41cd54fc:
        param_3[2] = uVar6 + 1;
        if (uVar5 <= uVar6 + 1) goto LAB_41cd5722;
LAB_41cd550c:
        uVar5 = 0;
        if (param_5 == (int *)0x0) {
          uVar8 = 0;
        }
        if (uVar8 != 0) goto LAB_41cd574c;
LAB_41cd551c:
        uVar8 = uVar11;
LAB_41cd551e:
        if (uVar5 == uVar8) {
LAB_41cd5524:
          cVar3 = *(char *)(iVar7 + 0x10);
          param_4 = 0xffffffff;
          uVar1 = 1;
          goto LAB_41cd5532;
        }
      }
      uVar9 = 0xff;
      if (param_3 != (int *)0x0) {
        if ((byte *)param_3[2] < (byte *)param_3[3]) {
          uVar9 = (uint)*(byte *)param_3[2];
        }
        else {
          uVar9 = (**(code **)(*param_3 + 0x24))(param_3);
          if (uVar9 == 0xffffffff) {
            uVar9 = 0xff;
            param_3 = (int *)0x0;
          }
          else {
            uVar9 = uVar9 & 0xff;
          }
        }
      }
      if (!bVar4) goto LAB_41cd5ae6;
      cVar3 = *(char *)(iVar7 + 0x10);
      param_4 = 0xffffffff;
    } while( true );
  }
  uVar1 = 1;
  uVar9 = 0;
  bVar12 = false;
  local_7c = 0;
  bVar4 = false;
  cVar3 = *(char *)(iVar7 + 0x10);
LAB_41cd5532:
  local_54 = local_78;
  if (local_78 == 0x10) {
    local_54 = 0x16;
  }
LAB_41cd553e:
  local_3c = 0;
  local_38[0] = local_38[0] & 0xffffff00;
  local_40 = local_38;
  if (cVar3 != '\0') {
    __cxx11::string::reserve((string *)&local_40,0x20);
  }
  uVar8 = __aeabi_uidiv(0xffffffff,local_78);
  local_64 = (uint)*(byte *)(iVar7 + 100);
  local_74 = uVar1;
  local_70 = uVar1;
  if (local_64 == 0) {
    if (uVar1 == 0) {
      while( true ) {
        if (local_54 < 0xb) {
          if ((uVar9 < 0x30) || (local_54 + 0x30 <= uVar9)) goto LAB_41cd58da;
          uVar5 = uVar9 - 0x30;
        }
        else {
          uVar5 = uVar9 - 0x30;
          if (9 < (uVar5 & 0xff)) {
            if (uVar9 - 0x61 < 6) {
              uVar5 = uVar9 - 0x57;
            }
            else {
              if (5 < uVar9 - 0x41) goto LAB_41cd58da;
              uVar5 = uVar9 - 0x37;
            }
          }
        }
        if (uVar8 < local_74) {
          local_70 = 1;
        }
        else {
          local_7c = local_7c + 1;
          if (~uVar5 < local_74 * local_78) {
            local_70 = 1;
          }
          local_74 = local_74 * local_78 + uVar5;
        }
        uVar9 = param_3[3];
        if ((uint)param_3[2] < uVar9) {
          uVar5 = param_3[2] + 1;
          param_3[2] = uVar5;
        }
        else {
          (**(code **)(*param_3 + 0x28))(param_3);
          uVar5 = param_3[2];
          uVar9 = param_3[3];
        }
        if (uVar5 < uVar9) {
          uVar9 = 0;
        }
        else {
          iVar10 = (**(code **)(*param_3 + 0x24))(param_3);
          if (iVar10 == -1) {
            param_3 = (int *)0x0;
          }
          uVar9 = (uint)(iVar10 == -1);
        }
        uVar5 = uVar11;
        if (param_5 == (int *)0x0) {
          uVar5 = 0;
        }
        if (uVar5 == 0) {
          uVar5 = uVar11;
        }
        else if ((uint)param_5[2] < (uint)param_5[3]) {
          uVar5 = 0;
        }
        else {
          iVar10 = (**(code **)(*param_5 + 0x24))(param_5);
          if (iVar10 == -1) {
            param_5 = (int *)0x0;
          }
          else {
            uVar5 = 0;
          }
        }
        if (uVar5 == uVar9) break;
        if (param_3 == (int *)0x0) {
          uVar9 = 0xff;
        }
        else if ((byte *)param_3[2] < (byte *)param_3[3]) {
          uVar9 = (uint)*(byte *)param_3[2];
        }
        else {
          uVar9 = (**(code **)(*param_3 + 0x24))(param_3);
          if (uVar9 == 0xffffffff) {
            uVar9 = 0xff;
            param_3 = (int *)0x0;
          }
          else {
            uVar9 = uVar9 & 0xff;
          }
        }
        param_4 = 0xffffffff;
      }
      param_4 = 0xffffffff;
      local_64 = 1;
      uVar6 = uVar1;
    }
    else {
      local_74 = 0;
      uVar6 = 0;
      local_70 = local_64;
      local_64 = uVar1;
    }
  }
  else {
    if (uVar1 == 0) {
      do {
        uVar5 = local_3c;
        uVar6 = (uint)*(byte *)(iVar7 + 0x10);
        if ((uVar6 == 0) || (*(byte *)(iVar7 + 0x25) != uVar9)) {
          if (*(byte *)(iVar7 + 0x24) == uVar9) goto LAB_41cd58da;
          pvVar2 = memchr((void *)(iVar7 + 0x4e),uVar9,local_54);
          if (pvVar2 == (void *)0x0) {
            uVar6 = uVar1;
            local_64 = 0;
            goto LAB_41cd560a;
          }
          uVar9 = (int)pvVar2 - (iVar7 + 0x4e);
          if (0xf < (int)uVar9) {
            uVar9 = uVar9 - 6;
          }
          if (local_74 <= uVar8) {
            local_7c = local_7c + 1;
            if (~uVar9 < local_74 * local_78) {
              local_70 = local_70 | 1;
            }
            local_74 = uVar9 + local_74 * local_78;
            goto LAB_41cd587e;
          }
          uVar5 = param_3[2];
          uVar9 = param_3[3];
          local_70 = local_64;
          if (uVar5 < uVar9) goto LAB_41cd5886;
LAB_41cd58b8:
          (**(code **)(*param_3 + 0x28))(param_3);
          uVar5 = param_3[2];
          uVar9 = param_3[3];
        }
        else {
          if (local_7c == 0) {
            local_64 = local_7c;
            goto LAB_41cd560a;
          }
          uVar9 = local_3c + 1;
          if (local_40 == local_38) {
            uVar6 = 0xf;
          }
          else {
            uVar6 = local_38[0];
          }
          if (uVar6 < uVar9) {
            __cxx11::string::_M_mutate((string *)&local_40,local_3c,0,(char *)0x0,1);
          }
          *(char *)((int)local_40 + uVar5) = (char)local_7c;
          local_7c = 0;
          *(undefined1 *)((int)local_40 + uVar9) = 0;
          local_3c = uVar9;
LAB_41cd587e:
          uVar5 = param_3[2];
          uVar9 = param_3[3];
          if (uVar9 <= uVar5) goto LAB_41cd58b8;
LAB_41cd5886:
          uVar5 = uVar5 + 1;
          param_3[2] = uVar5;
        }
        if (uVar5 < uVar9) {
          uVar9 = 0;
        }
        else {
          iVar10 = (**(code **)(*param_3 + 0x24))(param_3);
          if (iVar10 == -1) {
            param_3 = (int *)0x0;
            uVar9 = local_64;
          }
          else {
            uVar9 = 0;
          }
        }
        uVar5 = uVar11;
        if (param_5 == (int *)0x0) {
          uVar5 = 0;
        }
        if (uVar5 == 0) {
          uVar5 = uVar11;
        }
        else if ((uint)param_5[2] < (uint)param_5[3]) {
          uVar5 = 0;
        }
        else {
          iVar10 = (**(code **)(*param_5 + 0x24))(param_5);
          if (iVar10 == -1) {
            param_5 = (int *)0x0;
          }
          else {
            uVar5 = 0;
          }
        }
        if (uVar9 == uVar5) goto code_r0x41cd58a6;
        if (param_3 == (int *)0x0) {
          uVar9 = 0xff;
        }
        else if ((byte *)param_3[2] < (byte *)param_3[3]) {
          uVar9 = (uint)*(byte *)param_3[2];
        }
        else {
          uVar9 = (**(code **)(*param_3 + 0x24))(param_3);
          if (uVar9 == 0xffffffff) {
            uVar9 = 0xff;
            param_3 = (int *)0x0;
          }
          else {
            uVar9 = uVar9 & 0xff;
          }
        }
        param_4 = 0xffffffff;
      } while( true );
    }
    local_74 = 0;
    uVar6 = 0;
    local_70 = 0;
    local_64 = uVar1;
  }
LAB_41cd560a:
  uVar1 = local_3c;
  if (local_3c == 0) {
    bVar4 = (bool)(bVar4 ^ 1);
    if (local_7c != 0) {
      bVar4 = false;
    }
    if (!bVar4) goto LAB_41cd5624;
LAB_41cd5690:
    uVar1 = 0;
  }
  else {
    uVar9 = local_3c + 1;
    if (local_40 == local_38) {
      uVar8 = 0xf;
    }
    else {
      uVar8 = local_38[0];
    }
    if (uVar8 < uVar9) {
      __cxx11::string::_M_mutate((string *)&local_40,local_3c,0,(char *)0x0,1);
    }
    *(undefined1 *)((int)local_40 + uVar1) = (undefined1)local_7c;
    *(undefined1 *)((int)local_40 + uVar9) = 0;
    local_3c = uVar9;
    iVar7 = __verify_grouping(*(char **)(iVar7 + 8),*(uint *)(iVar7 + 0xc),(string *)&local_40);
    if (iVar7 == 0) {
      *param_8 = 4;
    }
    if ((!bVar4) && (!(local_3c != 0 || local_7c != 0))) goto LAB_41cd5690;
LAB_41cd5624:
    if (uVar6 != 0) goto LAB_41cd5690;
    if (local_70 == 0) {
      if (bVar12) {
        local_74 = -local_74;
      }
      *param_9 = local_74;
      goto LAB_41cd569c;
    }
    uVar1 = 0xffffffff;
  }
  *param_9 = uVar1;
  *param_8 = 4;
LAB_41cd569c:
  if (local_64 != 0) {
    *param_8 = *param_8 | 2;
  }
  *param_1 = param_3;
  param_1[1] = param_4;
  if (local_40 != local_38) {
    operator_delete(local_40);
  }
  return param_1;
LAB_41cd5ae6:
  cVar3 = *(char *)(iVar7 + 0x10);
  param_4 = 0xffffffff;
  uVar1 = 0;
  goto LAB_41cd5532;
LAB_41cd58da:
  local_64 = 0;
  uVar6 = uVar1;
  goto LAB_41cd560a;
code_r0x41cd58a6:
  param_4 = 0xffffffff;
  uVar6 = uVar1;
  goto LAB_41cd560a;
}
