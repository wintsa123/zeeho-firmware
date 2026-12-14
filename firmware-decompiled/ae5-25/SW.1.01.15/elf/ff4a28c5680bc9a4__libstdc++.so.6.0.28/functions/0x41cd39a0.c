// 功能：实现 _M_extract_int[abi:cxx11]<long>：查询、读取或获取所需数据；调用 std::char_traits<char> > >::_M_extract_int[abi:cxx11]<long>、std::char_traits<char>>>:: _M_extract_int_abi_cxx11_<long>、locale::id::_M_id、operator_new、_M_cache，操作全局量 PTR____numpunct_cache_41d63ed0、LAB_41cd3a…
// 名称：_M_extract_int[abi:cxx11]<long>
// 地址：0x41cd39a0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::istreambuf_iterator<char, std::char_traits<char> > std::num_get<char,
   std::istreambuf_iterator<char, std::char_traits<char> >
   >::_M_extract_int[abi:cxx11]<long>(std::istreambuf_iterator<char, std::char_traits<char> >,
   std::istreambuf_iterator<char, std::char_traits<char> >, std::ios_base&, std::_Ios_Iostate&,
   long&) const */

undefined4 *
std::num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::
_M_extract_int_abi_cxx11_<long>
          (undefined4 *param_1,undefined4 param_2,int *param_3,uint param_4,int *param_5,int param_6
          ,int param_7,uint *param_8,uint *param_9)

{
  uint uVar1;
  int iVar2;
  void *pvVar3;
  __numpunct_cache<char> *this;
  char cVar4;
  bool bVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  bool bVar13;
  uint local_80;
  size_t local_7c;
  uint local_78;
  uint local_74;
  uint local_68;
  size_t local_54;
  uint *local_40;
  uint local_3c;
  uint local_38 [5];

  uVar1 = locale::id::_M_id((id *)&__cxx11::numpunct<char>::id);
  iVar11 = *(int *)(*(int *)(param_7 + 0x6c) + 0xc);
  iVar8 = *(int *)(iVar11 + uVar1 * 4);
  if (iVar8 == 0) {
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
    iVar8 = *(int *)(iVar11 + uVar1 * 4);
  }
  uVar1 = *(uint *)(param_7 + 0xc) & 0x4a;
  if (uVar1 == 0x40) {
    local_7c = 8;
  }
  else if (uVar1 == 8) {
    local_7c = 0x10;
  }
  else {
    local_7c = 10;
  }
  uVar9 = (uint)(param_4 == 0xffffffff);
  uVar10 = uVar9;
  if (param_3 == (int *)0x0) {
    uVar10 = 0;
  }
  if (uVar10 == 0) {
    uVar10 = uVar9;
  }
  else if ((uint)param_3[2] < (uint)param_3[3]) {
    uVar10 = 0;
  }
  else {
    iVar11 = (**(code **)(*param_3 + 0x24))(param_3);
    if (iVar11 == -1) {
      param_3 = (int *)0x0;
    }
    else {
      uVar10 = 0;
    }
  }
  uVar12 = (uint)(param_6 == -1);
  uVar6 = uVar12;
  if (param_5 == (int *)0x0) {
    uVar6 = 0;
  }
  if (uVar6 == 0) {
    uVar6 = uVar12;
  }
  else if ((uint)param_5[2] < (uint)param_5[3]) {
    uVar6 = 0;
  }
  else {
    iVar11 = (**(code **)(*param_5 + 0x24))(param_5);
    if (iVar11 == -1) {
      param_5 = (int *)0x0;
    }
    else {
      uVar6 = 0;
    }
  }
  if (uVar6 != uVar10) {
    if (param_3 == (int *)0x0) {
      uVar9 = 0;
    }
    uVar10 = param_4 & 0xff;
    if (uVar9 != 0) {
      if ((byte *)param_3[2] < (byte *)param_3[3]) {
        uVar10 = (uint)*(byte *)param_3[2];
      }
      else {
        uVar10 = (**(code **)(*param_3 + 0x24))(param_3);
        if (uVar10 == 0xffffffff) {
          uVar10 = 0xff;
          param_3 = (int *)0x0;
        }
        else {
          uVar10 = uVar10 & 0xff;
        }
      }
    }
    bVar13 = *(byte *)(iVar8 + 0x4a) == uVar10;
    if ((!bVar13) && (*(byte *)(iVar8 + 0x4b) != uVar10)) {
      bVar5 = false;
      cVar4 = *(char *)(iVar8 + 0x10);
      bVar13 = false;
      local_80 = 0;
      goto LAB_41cd3ac4;
    }
    cVar4 = *(char *)(iVar8 + 0x10);
    if (((cVar4 == '\0') || (*(byte *)(iVar8 + 0x25) != uVar10)) &&
       (*(byte *)(iVar8 + 0x24) != uVar10)) {
      uVar9 = param_3[3];
      if ((uint)param_3[2] < uVar9) {
        uVar6 = param_3[2] + 1;
        param_3[2] = uVar6;
      }
      else {
        (**(code **)(*param_3 + 0x28))(param_3);
        uVar6 = param_3[2];
        uVar9 = param_3[3];
      }
      if (uVar6 < uVar9) {
        uVar9 = 0;
      }
      else {
        iVar11 = (**(code **)(*param_3 + 0x24))(param_3);
        if (iVar11 == -1) {
          param_3 = (int *)0x0;
        }
        uVar9 = (uint)(iVar11 == -1);
      }
      uVar6 = uVar12;
      if (param_5 == (int *)0x0) {
        uVar6 = 0;
      }
      if (uVar6 == 0) {
        uVar6 = uVar12;
      }
      else if ((uint)param_5[2] < (uint)param_5[3]) {
        uVar6 = 0;
      }
      else {
        iVar11 = (**(code **)(*param_5 + 0x24))(param_5);
        if (iVar11 == -1) {
          param_5 = (int *)0x0;
        }
        else {
          uVar6 = 0;
        }
      }
      if (uVar6 == uVar9) {
        param_4 = 0xffffffff;
        local_80 = 0;
        uVar1 = 1;
        bVar5 = false;
        cVar4 = *(char *)(iVar8 + 0x10);
        goto LAB_41cd3b5a;
      }
      uVar10 = 0xff;
      if (param_3 != (int *)0x0) {
        if ((byte *)param_3[2] < (byte *)param_3[3]) {
          uVar10 = (uint)*(byte *)param_3[2];
        }
        else {
          uVar10 = (**(code **)(*param_3 + 0x24))(param_3);
          if (uVar10 == 0xffffffff) {
            uVar10 = 0xff;
            param_3 = (int *)0x0;
          }
          else {
            uVar10 = uVar10 & 0xff;
          }
        }
      }
      cVar4 = *(char *)(iVar8 + 0x10);
      param_4 = 0xffffffff;
    }
    bVar5 = false;
    local_80 = 0;
LAB_41cd3ac4:
    do {
      if (((cVar4 != '\0') && (*(byte *)(iVar8 + 0x25) == uVar10)) ||
         (*(byte *)(iVar8 + 0x24) == uVar10)) {
LAB_41cd3e3e:
        uVar1 = 0;
        goto LAB_41cd3b5a;
      }
      uVar9 = uVar12;
      if (*(byte *)(iVar8 + 0x4e) == uVar10) {
        bVar5 = (bool)(bVar5 ^ 1);
        if (local_7c == 10) {
          bVar5 = true;
        }
        if (!bVar5) goto LAB_41cd3aea;
        if (uVar1 == 0 || local_7c == 8) {
          bVar5 = true;
          local_7c = 8;
          goto LAB_41cd3b1a;
        }
        local_80 = local_80 + 1;
        uVar7 = param_3[2];
        uVar6 = param_3[3];
        if (uVar7 < uVar6) goto LAB_41cd3b24;
LAB_41cd3d3c:
        (**(code **)(*param_3 + 0x28))(param_3);
        if ((uint)param_3[2] < (uint)param_3[3]) goto LAB_41cd3b34;
LAB_41cd3d58:
        iVar11 = (**(code **)(*param_3 + 0x24))(param_3);
        if (iVar11 == -1) {
          param_3 = (int *)0x0;
        }
        uVar6 = (uint)(iVar11 == -1);
        if (param_5 == (int *)0x0) {
          uVar9 = 0;
        }
        if (uVar9 == 0) goto LAB_41cd3b44;
LAB_41cd3d82:
        if ((uint)param_5[2] < (uint)param_5[3]) {
          uVar9 = 0;
          goto LAB_41cd3b46;
        }
        iVar11 = (**(code **)(*param_5 + 0x24))(param_5);
        if (iVar11 == -1) {
          param_5 = (int *)0x0;
        }
        else {
          uVar9 = 0;
        }
        if (uVar9 == uVar6) goto LAB_41cd3b4c;
      }
      else {
        if (!bVar5) goto LAB_41cd3e3e;
LAB_41cd3aea:
        if ((*(byte *)(iVar8 + 0x4c) != uVar10) && (*(byte *)(iVar8 + 0x4d) != uVar10)) {
          uVar1 = 0;
          bVar5 = true;
          goto LAB_41cd3b5a;
        }
        if (uVar1 != 0 && local_7c != 0x10) {
          uVar1 = 0;
          bVar5 = true;
          local_54 = local_7c;
          goto LAB_41cd3b66;
        }
        local_7c = 0x10;
        bVar5 = false;
LAB_41cd3b1a:
        local_80 = 0;
        uVar7 = param_3[2];
        uVar6 = param_3[3];
        if (uVar6 <= uVar7) goto LAB_41cd3d3c;
LAB_41cd3b24:
        param_3[2] = uVar7 + 1;
        if (uVar6 <= uVar7 + 1) goto LAB_41cd3d58;
LAB_41cd3b34:
        uVar6 = 0;
        if (param_5 == (int *)0x0) {
          uVar9 = 0;
        }
        if (uVar9 != 0) goto LAB_41cd3d82;
LAB_41cd3b44:
        uVar9 = uVar12;
LAB_41cd3b46:
        if (uVar9 == uVar6) {
LAB_41cd3b4c:
          cVar4 = *(char *)(iVar8 + 0x10);
          param_4 = 0xffffffff;
          uVar1 = 1;
          goto LAB_41cd3b5a;
        }
      }
      uVar10 = 0xff;
      if (param_3 != (int *)0x0) {
        if ((byte *)param_3[2] < (byte *)param_3[3]) {
          uVar10 = (uint)*(byte *)param_3[2];
        }
        else {
          uVar10 = (**(code **)(*param_3 + 0x24))(param_3);
          if (uVar10 == 0xffffffff) {
            uVar10 = 0xff;
            param_3 = (int *)0x0;
          }
          else {
            uVar10 = uVar10 & 0xff;
          }
        }
      }
      if (!bVar5) goto LAB_41cd4138;
      cVar4 = *(char *)(iVar8 + 0x10);
      param_4 = 0xffffffff;
    } while( true );
  }
  uVar1 = 1;
  uVar10 = 0;
  bVar13 = false;
  local_80 = 0;
  bVar5 = false;
  cVar4 = *(char *)(iVar8 + 0x10);
LAB_41cd3b5a:
  local_54 = local_7c;
  if (local_7c == 0x10) {
    local_54 = 0x16;
  }
LAB_41cd3b66:
  local_3c = 0;
  local_38[0] = local_38[0] & 0xffffff00;
  local_40 = local_38;
  if (cVar4 != '\0') {
    __cxx11::string::reserve((string *)&local_40,0x20);
  }
  if (bVar13) {
    iVar11 = -0x80000000;
  }
  else {
    iVar11 = 0x7fffffff;
  }
  uVar9 = __aeabi_uidiv(iVar11,local_7c);
  local_68 = (uint)*(byte *)(iVar8 + 100);
  local_78 = uVar1;
  local_74 = uVar1;
  if (local_68 == 0) {
    if (uVar1 == 0) {
      while( true ) {
        if (local_54 < 0xb) {
          if ((uVar10 < 0x30) || (local_54 + 0x30 <= uVar10)) goto LAB_41cd3f12;
          uVar6 = uVar10 - 0x30;
        }
        else {
          uVar6 = uVar10 - 0x30;
          if (9 < (uVar6 & 0xff)) {
            if (uVar10 - 0x61 < 6) {
              uVar6 = uVar10 - 0x57;
            }
            else {
              if (5 < uVar10 - 0x41) goto LAB_41cd3f12;
              uVar6 = uVar10 - 0x37;
            }
          }
        }
        if (uVar9 < local_78) {
          local_74 = 1;
        }
        else {
          local_80 = local_80 + 1;
          if (iVar11 - uVar6 < local_78 * local_7c) {
            local_74 = 1;
          }
          local_78 = local_78 * local_7c + uVar6;
        }
        uVar10 = param_3[3];
        if ((uint)param_3[2] < uVar10) {
          uVar6 = param_3[2] + 1;
          param_3[2] = uVar6;
        }
        else {
          (**(code **)(*param_3 + 0x28))(param_3);
          uVar6 = param_3[2];
          uVar10 = param_3[3];
        }
        if (uVar6 < uVar10) {
          uVar10 = 0;
        }
        else {
          iVar2 = (**(code **)(*param_3 + 0x24))(param_3);
          if (iVar2 == -1) {
            param_3 = (int *)0x0;
          }
          uVar10 = (uint)(iVar2 == -1);
        }
        uVar6 = uVar12;
        if (param_5 == (int *)0x0) {
          uVar6 = 0;
        }
        if (uVar6 == 0) {
          uVar6 = uVar12;
        }
        else if ((uint)param_5[2] < (uint)param_5[3]) {
          uVar6 = 0;
        }
        else {
          iVar2 = (**(code **)(*param_5 + 0x24))(param_5);
          if (iVar2 == -1) {
            param_5 = (int *)0x0;
          }
          else {
            uVar6 = 0;
          }
        }
        if (uVar6 == uVar10) break;
        if (param_3 == (int *)0x0) {
          uVar10 = 0xff;
        }
        else if ((byte *)param_3[2] < (byte *)param_3[3]) {
          uVar10 = (uint)*(byte *)param_3[2];
        }
        else {
          uVar10 = (**(code **)(*param_3 + 0x24))(param_3);
          if (uVar10 == 0xffffffff) {
            uVar10 = 0xff;
            param_3 = (int *)0x0;
          }
          else {
            uVar10 = uVar10 & 0xff;
          }
        }
        param_4 = 0xffffffff;
      }
      param_4 = 0xffffffff;
      local_68 = 1;
      uVar7 = uVar1;
    }
    else {
      local_78 = 0;
      uVar7 = 0;
      local_74 = local_68;
      local_68 = uVar1;
    }
  }
  else {
    if (uVar1 == 0) {
      do {
        uVar6 = local_3c;
        uVar7 = (uint)*(byte *)(iVar8 + 0x10);
        if ((uVar7 == 0) || (*(byte *)(iVar8 + 0x25) != uVar10)) {
          if (*(byte *)(iVar8 + 0x24) == uVar10) goto LAB_41cd3f12;
          pvVar3 = memchr((void *)(iVar8 + 0x4e),uVar10,local_54);
          if (pvVar3 == (void *)0x0) {
            uVar7 = uVar1;
            local_68 = 0;
            goto LAB_41cd3c42;
          }
          iVar2 = (int)pvVar3 - (iVar8 + 0x4e);
          if (0xf < iVar2) {
            iVar2 = iVar2 + -6;
          }
          if (local_78 <= uVar9) {
            local_80 = local_80 + 1;
            if ((uint)(iVar11 - iVar2) < local_78 * local_7c) {
              local_74 = local_74 | 1;
            }
            local_78 = iVar2 + local_78 * local_7c;
            goto LAB_41cd3eb6;
          }
          uVar6 = param_3[2];
          uVar10 = param_3[3];
          local_74 = local_68;
          if (uVar6 < uVar10) goto LAB_41cd3ebe;
LAB_41cd3ef0:
          (**(code **)(*param_3 + 0x28))(param_3);
          uVar6 = param_3[2];
          uVar10 = param_3[3];
        }
        else {
          if (local_80 == 0) {
            local_68 = local_80;
            goto LAB_41cd3c42;
          }
          uVar10 = local_3c + 1;
          if (local_40 == local_38) {
            uVar7 = 0xf;
          }
          else {
            uVar7 = local_38[0];
          }
          if (uVar7 < uVar10) {
            __cxx11::string::_M_mutate((string *)&local_40,local_3c,0,(char *)0x0,1);
          }
          *(char *)((int)local_40 + uVar6) = (char)local_80;
          local_80 = 0;
          *(undefined1 *)((int)local_40 + uVar10) = 0;
          local_3c = uVar10;
LAB_41cd3eb6:
          uVar6 = param_3[2];
          uVar10 = param_3[3];
          if (uVar10 <= uVar6) goto LAB_41cd3ef0;
LAB_41cd3ebe:
          uVar6 = uVar6 + 1;
          param_3[2] = uVar6;
        }
        if (uVar6 < uVar10) {
          uVar10 = 0;
        }
        else {
          iVar2 = (**(code **)(*param_3 + 0x24))(param_3);
          if (iVar2 == -1) {
            param_3 = (int *)0x0;
            uVar10 = local_68;
          }
          else {
            uVar10 = 0;
          }
        }
        uVar6 = uVar12;
        if (param_5 == (int *)0x0) {
          uVar6 = 0;
        }
        if (uVar6 == 0) {
          uVar6 = uVar12;
        }
        else if ((uint)param_5[2] < (uint)param_5[3]) {
          uVar6 = 0;
        }
        else {
          iVar2 = (**(code **)(*param_5 + 0x24))(param_5);
          if (iVar2 == -1) {
            param_5 = (int *)0x0;
          }
          else {
            uVar6 = 0;
          }
        }
        if (uVar10 == uVar6) goto code_r0x41cd3ede;
        if (param_3 == (int *)0x0) {
          uVar10 = 0xff;
        }
        else if ((byte *)param_3[2] < (byte *)param_3[3]) {
          uVar10 = (uint)*(byte *)param_3[2];
        }
        else {
          uVar10 = (**(code **)(*param_3 + 0x24))(param_3);
          if (uVar10 == 0xffffffff) {
            uVar10 = 0xff;
            param_3 = (int *)0x0;
          }
          else {
            uVar10 = uVar10 & 0xff;
          }
        }
        param_4 = 0xffffffff;
      } while( true );
    }
    local_78 = 0;
    uVar7 = 0;
    local_74 = 0;
    local_68 = uVar1;
  }
LAB_41cd3c42:
  uVar1 = local_3c;
  if (local_3c == 0) {
    bVar5 = (bool)(bVar5 ^ 1);
    if (local_80 != 0) {
      bVar5 = false;
    }
    if (!bVar5) goto LAB_41cd3c5c;
  }
  else {
    uVar10 = local_3c + 1;
    if (local_40 == local_38) {
      uVar9 = 0xf;
    }
    else {
      uVar9 = local_38[0];
    }
    if (uVar9 < uVar10) {
      __cxx11::string::_M_mutate((string *)&local_40,local_3c,0,(char *)0x0,1);
    }
    *(undefined1 *)((int)local_40 + uVar1) = (undefined1)local_80;
    *(undefined1 *)((int)local_40 + uVar10) = 0;
    local_3c = uVar10;
    iVar8 = __verify_grouping(*(char **)(iVar8 + 8),*(uint *)(iVar8 + 0xc),(string *)&local_40);
    if (iVar8 == 0) {
      *param_8 = 4;
    }
    if ((bVar5) || (local_3c != 0 || local_80 != 0)) {
LAB_41cd3c5c:
      if (uVar7 == 0) {
        if (local_74 == 0) {
          if (bVar13) {
            local_78 = -local_78;
          }
          *param_9 = local_78;
        }
        else {
          if (bVar13) {
            uVar1 = 0x80000000;
          }
          else {
            uVar1 = 0x7fffffff;
          }
          *param_9 = uVar1;
          *param_8 = 4;
        }
        goto LAB_41cd3cd2;
      }
    }
  }
  *param_9 = 0;
  *param_8 = 4;
LAB_41cd3cd2:
  if (local_68 != 0) {
    *param_8 = *param_8 | 2;
  }
  *param_1 = param_3;
  param_1[1] = param_4;
  if (local_40 != local_38) {
    operator_delete(local_40);
  }
  return param_1;
LAB_41cd4138:
  cVar4 = *(char *)(iVar8 + 0x10);
  param_4 = 0xffffffff;
  uVar1 = 0;
  goto LAB_41cd3b5a;
LAB_41cd3f12:
  local_68 = 0;
  uVar7 = uVar1;
  goto LAB_41cd3c42;
code_r0x41cd3ede:
  param_4 = 0xffffffff;
  uVar7 = uVar1;
  goto LAB_41cd3c42;
}
