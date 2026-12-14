// 功能：实现 _M_extract_int[abi:cxx11]<unsigned_short>：查询、读取或获取所需数据；调用 std::char_traits<char> > >::_M_extract_int[abi:cxx11]<unsigned short>、std::char_traits<char>>>:: _M_extract_int_abi_cxx11_<unsigned_short>、locale::id::_M_id、operator_new、_M_cache，操作全局量 PTR____nump…
// 名称：_M_extract_int[abi:cxx11]<unsigned_short>
// 地址：0x41cd4254
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::istreambuf_iterator<char, std::char_traits<char> > std::num_get<char,
   std::istreambuf_iterator<char, std::char_traits<char> > >::_M_extract_int[abi:cxx11]<unsigned
   short>(std::istreambuf_iterator<char, std::char_traits<char> >, std::istreambuf_iterator<char,
   std::char_traits<char> >, std::ios_base&, std::_Ios_Iostate&, unsigned short&) const */

undefined4 *
std::num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::
_M_extract_int_abi_cxx11_<unsigned_short>
          (undefined4 *param_1,undefined4 param_2,int *param_3,uint param_4,int *param_5,int param_6
          ,int param_7,uint *param_8,short *param_9)

{
  ushort uVar1;
  uint uVar2;
  void *pvVar3;
  __numpunct_cache<char> *this;
  char cVar4;
  bool bVar5;
  short sVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  bool bVar14;
  uint local_7c;
  size_t local_78;
  uint local_74;
  uint local_70;
  uint local_64;
  size_t local_54;
  uint *local_40;
  uint local_3c;
  uint local_38 [5];

  uVar2 = locale::id::_M_id((id *)&__cxx11::numpunct<char>::id);
  iVar12 = *(int *)(*(int *)(param_7 + 0x6c) + 0xc);
  iVar9 = *(int *)(iVar12 + uVar2 * 4);
  if (iVar9 == 0) {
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
    locale::_Impl::_M_install_cache(*(_Impl **)(param_7 + 0x6c),(facet *)this,uVar2);
    iVar9 = *(int *)(iVar12 + uVar2 * 4);
  }
  uVar2 = *(uint *)(param_7 + 0xc) & 0x4a;
  if (uVar2 == 0x40) {
    local_78 = 8;
  }
  else if (uVar2 == 8) {
    local_78 = 0x10;
  }
  else {
    local_78 = 10;
  }
  uVar10 = (uint)(param_4 == 0xffffffff);
  uVar11 = uVar10;
  if (param_3 == (int *)0x0) {
    uVar11 = 0;
  }
  if (uVar11 == 0) {
    uVar11 = uVar10;
  }
  else if ((uint)param_3[2] < (uint)param_3[3]) {
    uVar11 = 0;
  }
  else {
    iVar12 = (**(code **)(*param_3 + 0x24))(param_3);
    if (iVar12 == -1) {
      param_3 = (int *)0x0;
    }
    else {
      uVar11 = 0;
    }
  }
  uVar13 = (uint)(param_6 == -1);
  uVar7 = uVar13;
  if (param_5 == (int *)0x0) {
    uVar7 = 0;
  }
  if (uVar7 == 0) {
    uVar7 = uVar13;
  }
  else if ((uint)param_5[2] < (uint)param_5[3]) {
    uVar7 = 0;
  }
  else {
    iVar12 = (**(code **)(*param_5 + 0x24))(param_5);
    if (iVar12 == -1) {
      param_5 = (int *)0x0;
    }
    else {
      uVar7 = 0;
    }
  }
  if (uVar11 != uVar7) {
    if (param_3 == (int *)0x0) {
      uVar10 = 0;
    }
    uVar11 = param_4 & 0xff;
    if (uVar10 != 0) {
      if ((byte *)param_3[2] < (byte *)param_3[3]) {
        uVar11 = (uint)*(byte *)param_3[2];
      }
      else {
        uVar11 = (**(code **)(*param_3 + 0x24))(param_3);
        if (uVar11 == 0xffffffff) {
          uVar11 = 0xff;
          param_3 = (int *)0x0;
        }
        else {
          uVar11 = uVar11 & 0xff;
        }
      }
    }
    bVar14 = *(byte *)(iVar9 + 0x4a) == uVar11;
    if ((!bVar14) && (*(byte *)(iVar9 + 0x4b) != uVar11)) {
      bVar5 = false;
      cVar4 = *(char *)(iVar9 + 0x10);
      bVar14 = false;
      local_7c = 0;
      goto LAB_41cd4378;
    }
    cVar4 = *(char *)(iVar9 + 0x10);
    if (((cVar4 == '\0') || (*(byte *)(iVar9 + 0x25) != uVar11)) &&
       (*(byte *)(iVar9 + 0x24) != uVar11)) {
      uVar10 = param_3[3];
      if ((uint)param_3[2] < uVar10) {
        uVar7 = param_3[2] + 1;
        param_3[2] = uVar7;
      }
      else {
        (**(code **)(*param_3 + 0x28))(param_3);
        uVar7 = param_3[2];
        uVar10 = param_3[3];
      }
      if (uVar7 < uVar10) {
        uVar10 = 0;
      }
      else {
        iVar12 = (**(code **)(*param_3 + 0x24))(param_3);
        if (iVar12 == -1) {
          param_3 = (int *)0x0;
        }
        uVar10 = (uint)(iVar12 == -1);
      }
      uVar7 = uVar13;
      if (param_5 == (int *)0x0) {
        uVar7 = 0;
      }
      if (uVar7 == 0) {
        uVar7 = uVar13;
      }
      else if ((uint)param_5[2] < (uint)param_5[3]) {
        uVar7 = 0;
      }
      else {
        iVar12 = (**(code **)(*param_5 + 0x24))(param_5);
        if (iVar12 == -1) {
          param_5 = (int *)0x0;
        }
        else {
          uVar7 = 0;
        }
      }
      if (uVar10 == uVar7) {
        param_4 = 0xffffffff;
        local_7c = 0;
        uVar2 = 1;
        bVar5 = false;
        cVar4 = *(char *)(iVar9 + 0x10);
        goto LAB_41cd440e;
      }
      uVar11 = 0xff;
      if (param_3 != (int *)0x0) {
        if ((byte *)param_3[2] < (byte *)param_3[3]) {
          uVar11 = (uint)*(byte *)param_3[2];
        }
        else {
          uVar11 = (**(code **)(*param_3 + 0x24))(param_3);
          if (uVar11 == 0xffffffff) {
            uVar11 = 0xff;
            param_3 = (int *)0x0;
          }
          else {
            uVar11 = uVar11 & 0xff;
          }
        }
      }
      cVar4 = *(char *)(iVar9 + 0x10);
      param_4 = 0xffffffff;
    }
    bVar5 = false;
    local_7c = 0;
LAB_41cd4378:
    do {
      if (((cVar4 != '\0') && (*(byte *)(iVar9 + 0x25) == uVar11)) ||
         (*(byte *)(iVar9 + 0x24) == uVar11)) {
LAB_41cd46ec:
        uVar2 = 0;
        goto LAB_41cd440e;
      }
      uVar10 = uVar13;
      if (*(byte *)(iVar9 + 0x4e) == uVar11) {
        bVar5 = (bool)(bVar5 ^ 1);
        if (local_78 == 10) {
          bVar5 = true;
        }
        if (!bVar5) goto LAB_41cd439e;
        if (uVar2 == 0 || local_78 == 8) {
          bVar5 = true;
          local_78 = 8;
          goto LAB_41cd43ce;
        }
        local_7c = local_7c + 1;
        uVar8 = param_3[2];
        uVar7 = param_3[3];
        if (uVar8 < uVar7) goto LAB_41cd43d8;
LAB_41cd45ea:
        (**(code **)(*param_3 + 0x28))(param_3);
        if ((uint)param_3[2] < (uint)param_3[3]) goto LAB_41cd43e8;
LAB_41cd4606:
        iVar12 = (**(code **)(*param_3 + 0x24))(param_3);
        if (iVar12 == -1) {
          param_3 = (int *)0x0;
        }
        uVar7 = (uint)(iVar12 == -1);
        if (param_5 == (int *)0x0) {
          uVar10 = 0;
        }
        if (uVar10 == 0) goto LAB_41cd43f8;
LAB_41cd4630:
        if ((uint)param_5[2] < (uint)param_5[3]) {
          uVar10 = 0;
          goto LAB_41cd43fa;
        }
        iVar12 = (**(code **)(*param_5 + 0x24))(param_5);
        if (iVar12 == -1) {
          param_5 = (int *)0x0;
        }
        else {
          uVar10 = 0;
        }
        if (uVar7 == uVar10) goto LAB_41cd4400;
      }
      else {
        if (!bVar5) goto LAB_41cd46ec;
LAB_41cd439e:
        if ((*(byte *)(iVar9 + 0x4c) != uVar11) && (*(byte *)(iVar9 + 0x4d) != uVar11)) {
          uVar2 = 0;
          bVar5 = true;
          goto LAB_41cd440e;
        }
        if (uVar2 != 0 && local_78 != 0x10) {
          uVar2 = 0;
          bVar5 = true;
          local_54 = local_78;
          goto LAB_41cd441a;
        }
        local_78 = 0x10;
        bVar5 = false;
LAB_41cd43ce:
        local_7c = 0;
        uVar8 = param_3[2];
        uVar7 = param_3[3];
        if (uVar7 <= uVar8) goto LAB_41cd45ea;
LAB_41cd43d8:
        param_3[2] = uVar8 + 1;
        if (uVar7 <= uVar8 + 1) goto LAB_41cd4606;
LAB_41cd43e8:
        uVar7 = 0;
        if (param_5 == (int *)0x0) {
          uVar10 = 0;
        }
        if (uVar10 != 0) goto LAB_41cd4630;
LAB_41cd43f8:
        uVar10 = uVar13;
LAB_41cd43fa:
        if (uVar7 == uVar10) {
LAB_41cd4400:
          cVar4 = *(char *)(iVar9 + 0x10);
          param_4 = 0xffffffff;
          uVar2 = 1;
          goto LAB_41cd440e;
        }
      }
      uVar11 = 0xff;
      if (param_3 != (int *)0x0) {
        if ((byte *)param_3[2] < (byte *)param_3[3]) {
          uVar11 = (uint)*(byte *)param_3[2];
        }
        else {
          uVar11 = (**(code **)(*param_3 + 0x24))(param_3);
          if (uVar11 == 0xffffffff) {
            uVar11 = 0xff;
            param_3 = (int *)0x0;
          }
          else {
            uVar11 = uVar11 & 0xff;
          }
        }
      }
      if (!bVar5) goto LAB_41cd49d0;
      cVar4 = *(char *)(iVar9 + 0x10);
      param_4 = 0xffffffff;
    } while( true );
  }
  uVar2 = 1;
  uVar11 = 0;
  bVar14 = false;
  local_7c = 0;
  bVar5 = false;
  cVar4 = *(char *)(iVar9 + 0x10);
LAB_41cd440e:
  local_54 = local_78;
  if (local_78 == 0x10) {
    local_54 = 0x16;
  }
LAB_41cd441a:
  local_3c = 0;
  local_38[0] = local_38[0] & 0xffffff00;
  local_40 = local_38;
  if (cVar4 != '\0') {
    __cxx11::string::reserve((string *)&local_40,0x20);
  }
  uVar1 = __aeabi_idiv(0xffff,local_78);
  local_64 = (uint)*(byte *)(iVar9 + 100);
  local_70 = uVar2;
  if (local_64 == 0) {
    if (uVar2 == 0) {
      local_74 = 0;
      while( true ) {
        if (local_54 < 0xb) {
          if ((uVar11 < 0x30) || (local_54 + 0x30 <= uVar11)) goto LAB_41cd47c4;
          uVar10 = uVar11 - 0x30;
        }
        else {
          uVar10 = uVar11 - 0x30;
          if (9 < (uVar10 & 0xff)) {
            if (uVar11 - 0x61 < 6) {
              uVar10 = uVar11 - 0x57;
            }
            else {
              if (5 < uVar11 - 0x41) goto LAB_41cd47c4;
              uVar10 = uVar11 - 0x37;
            }
          }
        }
        if (uVar1 < local_74) {
          local_70 = 1;
        }
        else {
          local_7c = local_7c + 1;
          uVar11 = (uint)(ushort)((short)local_78 * (short)local_74);
          if ((int)(0xffff - uVar10) < (int)uVar11) {
            local_70 = 1;
          }
          local_74 = uVar11 + uVar10 & 0xffff;
        }
        uVar11 = param_3[3];
        if ((uint)param_3[2] < uVar11) {
          uVar10 = param_3[2] + 1;
          param_3[2] = uVar10;
        }
        else {
          (**(code **)(*param_3 + 0x28))(param_3);
          uVar10 = param_3[2];
          uVar11 = param_3[3];
        }
        if (uVar10 < uVar11) {
          uVar11 = 0;
        }
        else {
          iVar12 = (**(code **)(*param_3 + 0x24))(param_3);
          if (iVar12 == -1) {
            param_3 = (int *)0x0;
          }
          uVar11 = (uint)(iVar12 == -1);
        }
        uVar10 = uVar13;
        if (param_5 == (int *)0x0) {
          uVar10 = 0;
        }
        if (uVar10 == 0) {
          uVar10 = uVar13;
        }
        else if ((uint)param_5[2] < (uint)param_5[3]) {
          uVar10 = 0;
        }
        else {
          iVar12 = (**(code **)(*param_5 + 0x24))(param_5);
          if (iVar12 == -1) {
            param_5 = (int *)0x0;
          }
          else {
            uVar10 = 0;
          }
        }
        if (uVar10 == uVar11) break;
        if (param_3 == (int *)0x0) {
          uVar11 = 0xff;
        }
        else if ((byte *)param_3[2] < (byte *)param_3[3]) {
          uVar11 = (uint)*(byte *)param_3[2];
        }
        else {
          uVar11 = (**(code **)(*param_3 + 0x24))(param_3);
          if (uVar11 == 0xffffffff) {
            uVar11 = 0xff;
            param_3 = (int *)0x0;
          }
          else {
            uVar11 = uVar11 & 0xff;
          }
        }
        param_4 = 0xffffffff;
      }
      param_4 = 0xffffffff;
      local_64 = 1;
      uVar7 = uVar2;
    }
    else {
      local_74._0_2_ = 0;
      uVar7 = 0;
      local_70 = local_64;
      local_64 = uVar2;
    }
  }
  else {
    if (uVar2 == 0) {
      local_74 = 0;
      do {
        uVar10 = local_3c;
        uVar7 = (uint)*(byte *)(iVar9 + 0x10);
        if ((uVar7 == 0) || (*(byte *)(iVar9 + 0x25) != uVar11)) {
          if (*(byte *)(iVar9 + 0x24) == uVar11) goto LAB_41cd47c4;
          pvVar3 = memchr((void *)(iVar9 + 0x4e),uVar11,local_54);
          if (pvVar3 == (void *)0x0) {
            uVar7 = uVar2;
            local_64 = 0;
            goto LAB_41cd44ee;
          }
          iVar12 = (int)pvVar3 - (iVar9 + 0x4e);
          if (0xf < iVar12) {
            iVar12 = iVar12 + -6;
          }
          if (local_74 <= uVar1) {
            local_7c = local_7c + 1;
            uVar11 = (uint)(ushort)((short)local_78 * (short)local_74);
            if (0xffff - iVar12 < (int)uVar11) {
              local_70 = local_70 | 1;
            }
            local_74 = iVar12 + uVar11 & 0xffff;
            goto LAB_41cd4768;
          }
          uVar10 = param_3[2];
          uVar11 = param_3[3];
          local_70 = local_64;
          if (uVar10 < uVar11) goto LAB_41cd4770;
LAB_41cd47a2:
          (**(code **)(*param_3 + 0x28))(param_3);
          uVar10 = param_3[2];
          uVar11 = param_3[3];
        }
        else {
          if (local_7c == 0) {
            local_64 = local_7c;
            goto LAB_41cd44ee;
          }
          uVar11 = local_3c + 1;
          if (local_40 == local_38) {
            uVar7 = 0xf;
          }
          else {
            uVar7 = local_38[0];
          }
          if (uVar7 < uVar11) {
            __cxx11::string::_M_mutate((string *)&local_40,local_3c,0,(char *)0x0,1);
          }
          *(char *)((int)local_40 + uVar10) = (char)local_7c;
          local_7c = 0;
          *(undefined1 *)((int)local_40 + uVar11) = 0;
          local_3c = uVar11;
LAB_41cd4768:
          uVar10 = param_3[2];
          uVar11 = param_3[3];
          if (uVar11 <= uVar10) goto LAB_41cd47a2;
LAB_41cd4770:
          uVar10 = uVar10 + 1;
          param_3[2] = uVar10;
        }
        if (uVar10 < uVar11) {
          uVar11 = 0;
        }
        else {
          iVar12 = (**(code **)(*param_3 + 0x24))(param_3);
          if (iVar12 == -1) {
            param_3 = (int *)0x0;
            uVar11 = local_64;
          }
          else {
            uVar11 = 0;
          }
        }
        uVar10 = uVar13;
        if (param_5 == (int *)0x0) {
          uVar10 = 0;
        }
        if (uVar10 == 0) {
          uVar10 = uVar13;
        }
        else if ((uint)param_5[2] < (uint)param_5[3]) {
          uVar10 = 0;
        }
        else {
          iVar12 = (**(code **)(*param_5 + 0x24))(param_5);
          if (iVar12 == -1) {
            param_5 = (int *)0x0;
          }
          else {
            uVar10 = 0;
          }
        }
        if (uVar11 == uVar10) goto code_r0x41cd4790;
        if (param_3 == (int *)0x0) {
          uVar11 = 0xff;
        }
        else if ((byte *)param_3[2] < (byte *)param_3[3]) {
          uVar11 = (uint)*(byte *)param_3[2];
        }
        else {
          uVar11 = (**(code **)(*param_3 + 0x24))(param_3);
          if (uVar11 == 0xffffffff) {
            uVar11 = 0xff;
            param_3 = (int *)0x0;
          }
          else {
            uVar11 = uVar11 & 0xff;
          }
        }
        param_4 = 0xffffffff;
      } while( true );
    }
    local_74._0_2_ = 0;
    uVar7 = 0;
    local_70 = 0;
    local_64 = uVar2;
  }
LAB_41cd44ee:
  uVar2 = local_3c;
  if (local_3c == 0) {
    bVar5 = (bool)(bVar5 ^ 1);
    if (local_7c != 0) {
      bVar5 = false;
    }
    if (!bVar5) goto LAB_41cd4508;
LAB_41cd4574:
    sVar6 = 0;
  }
  else {
    uVar11 = local_3c + 1;
    if (local_40 == local_38) {
      uVar10 = 0xf;
    }
    else {
      uVar10 = local_38[0];
    }
    if (uVar10 < uVar11) {
      __cxx11::string::_M_mutate((string *)&local_40,local_3c,0,(char *)0x0,1);
    }
    *(undefined1 *)((int)local_40 + uVar2) = (undefined1)local_7c;
    *(undefined1 *)((int)local_40 + uVar11) = 0;
    local_3c = uVar11;
    iVar9 = __verify_grouping(*(char **)(iVar9 + 8),*(uint *)(iVar9 + 0xc),(string *)&local_40);
    if (iVar9 == 0) {
      *param_8 = 4;
    }
    if ((!bVar5) && (!(local_3c != 0 || local_7c != 0))) goto LAB_41cd4574;
LAB_41cd4508:
    if (uVar7 != 0) goto LAB_41cd4574;
    if (local_70 == 0) {
      if (bVar14) {
        local_74._0_2_ = -(short)local_74;
      }
      *param_9 = (short)local_74;
      goto LAB_41cd4580;
    }
    sVar6 = -1;
  }
  *param_9 = sVar6;
  *param_8 = 4;
LAB_41cd4580:
  if (local_64 != 0) {
    *param_8 = *param_8 | 2;
  }
  *param_1 = param_3;
  param_1[1] = param_4;
  if (local_40 != local_38) {
    operator_delete(local_40);
  }
  return param_1;
LAB_41cd49d0:
  cVar4 = *(char *)(iVar9 + 0x10);
  param_4 = 0xffffffff;
  uVar2 = 0;
  goto LAB_41cd440e;
LAB_41cd47c4:
  local_64 = 0;
  uVar7 = uVar2;
  goto LAB_41cd44ee;
code_r0x41cd4790:
  param_4 = 0xffffffff;
  uVar7 = uVar2;
  goto LAB_41cd44ee;
}
