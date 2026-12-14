// 功能：实现 _M_extract_via_format：查询、读取或获取所需数据；调用 use_facet<std::__timepunct<char>>、use_facet<std::ctype<char>>、strlen、_M_extract_num、widen，使用字符串 "%H:%M:%S"，并访问全局量 LAB_0025a8d2，按多分支选择处理路径。
// 名称：_M_extract_via_format
// 地址：0x25a870
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::time_get<char, std::istreambuf_iterator<char, std::char_traits<char> >
   >::_M_extract_via_format(std::istreambuf_iterator<char, std::char_traits<char> >,
   std::istreambuf_iterator<char, std::char_traits<char> >, std::ios_base&, std::_Ios_Iostate&, tm*,
   char const*) const */

undefined4 *
std::__cxx11::time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::
_M_extract_via_format
          (undefined4 *param_1,undefined4 param_2,int *param_3,uint param_4,int *param_5,
          uint param_6,int param_7,uint *param_8,int *param_9,char *param_10)

{
  char *__s;
  byte bVar1;
  __timepunct *p_Var2;
  ctype *this;
  size_t sVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  int iVar10;
  int *piVar11;
  locale *plVar12;
  int iVar13;
  uint uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  char *local_88;
  char *local_84;
  char *local_80;
  char *local_7c;
  char *local_78;
  int *local_70;
  uint uStack_6c;
  int *local_68;
  uint local_64;
  uint local_60;
  int local_5c;
  int local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  __s = param_10;
  plVar12 = (locale *)(param_7 + 0x6c);
  local_88 = "%H:%M:%S";
  local_68 = param_3;
  local_64 = param_4;
  p_Var2 = use_facet<std::__timepunct<char>>(plVar12);
  local_7c = "%m/%d/%y";
  local_84 = "";
  this = use_facet<std::ctype<char>>(plVar12);
  local_80 = "%H:%M";
  local_78 = "";
  sVar3 = strlen(__s);
  local_60 = 0;
  uVar7 = 0;
LAB_0025a8d2:
  if (local_68 == (int *)0x0) {
LAB_0025b070:
    if (param_5 != (int *)0x0) {
      if (param_6 == 0xffffffff) {
        iVar13 = 1;
        goto LAB_0025a916;
      }
      goto LAB_0025a92a;
    }
LAB_0025a8ee:
    if (local_60 == 0 && uVar7 == sVar3) goto LAB_0025a902;
LAB_0025a8f6:
    *param_8 = *param_8 | 4;
LAB_0025a902:
    *param_1 = local_68;
    param_1[1] = local_64;
    return param_1;
  }
  if (local_64 == 0xffffffff) {
    if ((byte *)local_68[2] < (byte *)local_68[3]) {
      uVar4 = (uint)*(byte *)local_68[2];
    }
    else {
      uVar4 = (**(code **)(*local_68 + 0x24))();
      if (uVar4 == 0xffffffff) {
        local_68 = (int *)0x0;
        goto LAB_0025b070;
      }
    }
    local_64 = uVar4;
  }
  if (param_5 != (int *)0x0) {
    if (param_6 != 0xffffffff) goto LAB_0025a8ee;
    iVar13 = 0;
LAB_0025a916:
    if ((byte *)param_5[2] < (byte *)param_5[3]) {
      uVar4 = (uint)*(byte *)param_5[2];
LAB_0025a922:
      iVar10 = 0;
      param_6 = uVar4;
    }
    else {
      uVar4 = (**(code **)(*param_5 + 0x24))();
      if (uVar4 != 0xffffffff) goto LAB_0025a922;
      iVar10 = 1;
      param_5 = (int *)0x0;
    }
    if (iVar10 == iVar13) goto LAB_0025a8ee;
  }
LAB_0025a92a:
  if (sVar3 <= uVar7) goto LAB_0025a8ee;
  if (local_60 != 0) goto LAB_0025a8f6;
  uVar6 = (uint)(byte)__s[uVar7];
  uVar14 = uVar7 + 1;
  uVar4 = (uint)(byte)this[uVar6 + 0x11d];
  if (uVar4 == 0) {
    uVar4 = uVar6;
    if (*(code **)(*(int *)this + 0x20) != ctype<char>::do_narrow) {
      uVar4 = (**(code **)(*(int *)this + 0x20))(this);
    }
    if (uVar4 != 0) {
      this[uVar6 + 0x11d] = SUB41(uVar4,0);
      goto LAB_0025a94a;
    }
LAB_0025aa0e:
    bVar1 = __s[uVar7];
    uVar7 = uVar14;
    if (local_68 == (int *)0x0) {
      uVar4 = 0xff;
LAB_0025aa24:
      if (bVar1 != uVar4) goto LAB_0025aa28;
LAB_0025aa84:
      istreambuf_iterator<char,std::char_traits<char>>::operator++
                ((istreambuf_iterator<char,std::char_traits<char>> *)&local_68);
    }
    else {
      if (local_64 != 0xffffffff) {
        uVar4 = local_64 & 0xff;
        goto LAB_0025aa24;
      }
      if ((byte *)local_68[2] < (byte *)local_68[3]) {
        uVar4 = (uint)*(byte *)local_68[2];
      }
      else {
        uVar4 = (**(code **)(*local_68 + 0x24))();
        if (uVar4 == 0xffffffff) {
          uVar4 = 0xff;
          local_68 = (int *)0x0;
          goto LAB_0025aa24;
        }
      }
      local_64 = uVar4;
      if ((uint)bVar1 == (uVar4 & 0xff)) goto LAB_0025aa84;
LAB_0025aa28:
      local_60 = local_60 | 4;
    }
    goto LAB_0025a8d2;
  }
LAB_0025a94a:
  if (uVar4 != 0x25) goto LAB_0025aa0e;
  uVar6 = (uint)(byte)__s[uVar14];
  uVar4 = (uint)(byte)this[uVar6 + 0x11d];
  if (uVar4 == 0) {
    uVar4 = uVar6;
    if (*(code **)(*(int *)this + 0x20) != ctype<char>::do_narrow) {
      uVar4 = (**(code **)(*(int *)this + 0x20))(this);
    }
    if (uVar4 != 0) {
      this[uVar6 + 0x11d] = SUB41(uVar4,0);
      goto LAB_0025a95e;
    }
    goto switchD_0025a988_caseD_45;
  }
LAB_0025a95e:
  local_5c = 0;
  if (uVar4 == 0x4f || uVar4 == 0x45) {
    uVar14 = uVar7 + 2;
    uVar7 = (uint)(byte)__s[uVar14];
    uVar4 = (uint)(byte)this[uVar7 + 0x11d];
    if (uVar4 == 0) {
      uVar4 = uVar7;
      if (*(code **)(*(int *)this + 0x20) != ctype<char>::do_narrow) {
        uVar4 = (**(code **)(*(int *)this + 0x20))(this);
      }
      if (uVar4 == 0) goto switchD_0025a988_caseD_45;
      this[uVar7 + 0x11d] = SUB41(uVar4,0);
    }
  }
  switch(uVar4) {
  case 0x41:
    iVar13 = *(int *)(p_Var2 + 8);
    local_58 = *(int *)(iVar13 + 0x2c);
    local_54 = *(undefined4 *)(iVar13 + 0x30);
    local_50 = *(undefined4 *)(iVar13 + 0x34);
    local_4c = *(undefined4 *)(iVar13 + 0x38);
    local_48 = *(undefined4 *)(iVar13 + 0x3c);
    local_44 = *(undefined4 *)(iVar13 + 0x40);
    local_40 = *(undefined4 *)(iVar13 + 0x44);
    goto LAB_0025adcc;
  case 0x42:
    iVar13 = *(int *)(p_Var2 + 8);
    local_58 = *(int *)(iVar13 + 100);
    local_54 = *(undefined4 *)(iVar13 + 0x68);
    local_50 = *(undefined4 *)(iVar13 + 0x6c);
    local_4c = *(undefined4 *)(iVar13 + 0x70);
    local_48 = *(undefined4 *)(iVar13 + 0x74);
    local_44 = *(undefined4 *)(iVar13 + 0x78);
    local_40 = *(undefined4 *)(iVar13 + 0x7c);
    local_3c = *(undefined4 *)(iVar13 + 0x80);
    local_38 = *(undefined4 *)(iVar13 + 0x84);
    local_34 = *(undefined4 *)(iVar13 + 0x88);
    local_30 = *(undefined4 *)(iVar13 + 0x8c);
    local_2c = *(undefined4 *)(iVar13 + 0x90);
    goto LAB_0025ae4e;
  case 0x43:
  case 0x59:
  case 0x79:
    _M_extract_num(&local_70,param_2,local_68,local_64,param_5,param_6,&local_5c,0,9999,4,param_7,
                   &local_60);
    local_68 = local_70;
    local_64 = uStack_6c;
    if (local_60 == 0) {
      if (local_5c < 0) {
        iVar13 = local_5c + 100;
      }
      else {
        iVar13 = local_5c + -0x76c;
      }
      param_9[5] = iVar13;
    }
    break;
  case 0x44:
    pcVar8 = local_7c;
    pcVar9 = local_78;
    goto LAB_0025aba8;
  default:
    goto switchD_0025a988_caseD_45;
  case 0x48:
    uVar16 = 0x17;
    uVar15 = 0;
    goto LAB_0025ab0e;
  case 0x49:
    uVar16 = 0xc;
    uVar15 = 1;
LAB_0025ab0e:
    _M_extract_num(&local_70,param_2,local_68,local_64,param_5,param_6,&local_5c,uVar15,uVar16,2,
                   param_7,&local_60);
    local_68 = local_70;
    local_64 = uStack_6c;
    if (local_60 == 0) {
      param_9[2] = local_5c;
    }
    break;
  case 0x4d:
    _M_extract_num(&local_70,param_2,local_68,local_64,param_5,param_6,&local_5c,0,0x3b,2,param_7,
                   &local_60);
    local_68 = local_70;
    local_64 = uStack_6c;
    if (local_60 == 0) {
      param_9[1] = local_5c;
    }
    break;
  case 0x52:
    pcVar9 = "";
    pcVar8 = local_80;
    goto LAB_0025aba8;
  case 0x53:
    _M_extract_num(&local_70,param_2,local_68,local_64,param_5,param_6,&local_5c,0,0x3c,2,param_7,
                   &local_60);
    local_68 = local_70;
    local_64 = uStack_6c;
    if (local_60 == 0) {
      *param_9 = local_5c;
    }
    break;
  case 0x54:
    pcVar8 = local_88;
    pcVar9 = local_84;
LAB_0025aba8:
    piVar11 = &local_58;
    ctype<char>::widen((ctype<char> *)this,pcVar8,pcVar9,(char *)piVar11);
    goto LAB_0025abbe;
  case 0x58:
    piVar11 = *(int **)(*(int *)(p_Var2 + 8) + 0x10);
    goto LAB_0025abbe;
  case 0x5a:
    bVar1 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                      ((istreambuf_iterator<char,std::char_traits<char>> *)&local_68);
    if (-1 < (int)((uint)*(ushort *)(*(int *)(this + 0x18) + (uint)bVar1 * 2) << 0x17))
    goto switchD_0025a988_caseD_45;
    _M_extract_name(&local_70,param_2,local_68,local_64,param_5,param_6,&local_58,
                    &__timepunct_cache<char>::_S_timezones,0xe,param_7,&local_60);
    local_68 = local_70;
    local_64 = uStack_6c;
    iVar13 = istreambuf_iterator<char,std::char_traits<char>>::equal
                       ((istreambuf_iterator<char,std::char_traits<char>> *)&local_68,
                        (istreambuf_iterator *)&param_5);
    if (((iVar13 == 0) && (local_60 == 0)) && (local_58 == 0)) {
      bVar1 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                        ((istreambuf_iterator<char,std::char_traits<char>> *)&local_68);
      if (this[0x1c] == (ctype)0x0) {
        ctype<char>::_M_widen_init((ctype<char> *)this);
        uVar7 = (**(code **)(*(int *)this + 0x18))(this,0x2d);
      }
      else {
        uVar7 = (uint)(byte)this[0x4a];
      }
      if (bVar1 != uVar7) {
        bVar1 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                          ((istreambuf_iterator<char,std::char_traits<char>> *)&local_68);
        if (this[0x1c] == (ctype)0x0) {
          ctype<char>::_M_widen_init((ctype<char> *)this);
          uVar7 = (**(code **)(*(int *)this + 0x18))(this,0x2b);
        }
        else {
          uVar7 = (uint)(byte)this[0x48];
        }
        if (bVar1 != uVar7) break;
      }
      _M_extract_num(&local_70,param_2,local_68,local_64,param_5,param_6,&local_58,0,0x17,2,param_7,
                     &local_60);
      local_68 = local_70;
      local_64 = uStack_6c;
      _M_extract_num(&local_70,param_2,local_70,uStack_6c,param_5,param_6,&local_58,0,0x3b,2,param_7
                     ,&local_60);
      local_68 = local_70;
      local_64 = uStack_6c;
    }
    break;
  case 0x61:
    iVar13 = *(int *)(p_Var2 + 8);
    local_58 = *(int *)(iVar13 + 0x48);
    local_54 = *(undefined4 *)(iVar13 + 0x4c);
    local_50 = *(undefined4 *)(iVar13 + 0x50);
    local_4c = *(undefined4 *)(iVar13 + 0x54);
    local_48 = *(undefined4 *)(iVar13 + 0x58);
    local_44 = *(undefined4 *)(iVar13 + 0x5c);
    local_40 = *(undefined4 *)(iVar13 + 0x60);
LAB_0025adcc:
    _M_extract_name(&local_70,param_2,local_68,local_64,param_5,param_6,&local_5c,&local_58,7,
                    param_7,&local_60);
    local_68 = local_70;
    local_64 = uStack_6c;
    if (local_60 == 0) {
      param_9[6] = local_5c;
    }
    break;
  case 0x62:
  case 0x68:
    iVar13 = *(int *)(p_Var2 + 8);
    local_58 = *(int *)(iVar13 + 0x94);
    local_54 = *(undefined4 *)(iVar13 + 0x98);
    local_50 = *(undefined4 *)(iVar13 + 0x9c);
    local_4c = *(undefined4 *)(iVar13 + 0xa0);
    local_48 = *(undefined4 *)(iVar13 + 0xa4);
    local_44 = *(undefined4 *)(iVar13 + 0xa8);
    local_40 = *(undefined4 *)(iVar13 + 0xac);
    local_3c = *(undefined4 *)(iVar13 + 0xb0);
    local_38 = *(undefined4 *)(iVar13 + 0xb4);
    local_34 = *(undefined4 *)(iVar13 + 0xb8);
    local_30 = *(undefined4 *)(iVar13 + 0xbc);
    local_2c = *(undefined4 *)(iVar13 + 0xc0);
LAB_0025ae4e:
    _M_extract_name(&local_70,param_2,local_68,local_64,param_5,param_6,&local_5c,&local_58,0xc,
                    param_7,&local_60);
    local_68 = local_70;
    local_64 = uStack_6c;
    if (local_60 == 0) {
      param_9[4] = local_5c;
    }
    break;
  case 99:
    piVar11 = *(int **)(*(int *)(p_Var2 + 8) + 0x18);
    goto LAB_0025abbe;
  case 100:
    _M_extract_num(&local_70,param_2,local_68,local_64,param_5,param_6,&local_5c,1,0x1f,2,param_7,
                   &local_60);
    goto joined_r0x0025afc8;
  case 0x65:
    bVar1 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                      ((istreambuf_iterator<char,std::char_traits<char>> *)&local_68);
    if ((int)((uint)*(ushort *)(*(int *)(this + 0x18) + (uint)bVar1 * 2) << 0x12) < 0) {
      puVar5 = (undefined4 *)
               istreambuf_iterator<char,std::char_traits<char>>::operator++
                         ((istreambuf_iterator<char,std::char_traits<char>> *)&local_68);
      _M_extract_num(&local_70,param_2,*puVar5,puVar5[1],param_5,param_6,&local_5c,1,9,1,param_7,
                     &local_60);
    }
    else {
      _M_extract_num(&local_70,param_2,local_68,local_64,param_5,param_6,&local_5c,10,0x1f,2,param_7
                     ,&local_60);
    }
joined_r0x0025afc8:
    local_68 = local_70;
    local_64 = uStack_6c;
    if (local_60 == 0) {
      param_9[3] = local_5c;
    }
    break;
  case 0x6d:
    _M_extract_num(&local_70,param_2,local_68,local_64,param_5,param_6,&local_5c,1,0xc,2,param_7,
                   &local_60);
    local_68 = local_70;
    local_64 = uStack_6c;
    if (local_60 == 0) {
      param_9[4] = local_5c + -1;
    }
    break;
  case 0x6e:
    bVar1 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                      ((istreambuf_iterator<char,std::char_traits<char>> *)&local_68);
    uVar4 = (uint)bVar1;
    uVar7 = (uint)(byte)this[uVar4 + 0x11d];
    if (uVar7 == 0) {
      uVar7 = uVar4;
      if (*(code **)(*(int *)this + 0x20) != ctype<char>::do_narrow) {
        uVar7 = (**(code **)(*(int *)this + 0x20))(this,uVar4,0);
      }
      if (uVar7 == 0) goto switchD_0025a988_caseD_45;
      this[uVar4 + 0x11d] = SUB41(uVar7,0);
    }
    if (uVar7 != 10) goto switchD_0025a988_caseD_45;
LAB_0025ac64:
    istreambuf_iterator<char,std::char_traits<char>>::operator++
              ((istreambuf_iterator<char,std::char_traits<char>> *)&local_68);
    break;
  case 0x74:
    bVar1 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                      ((istreambuf_iterator<char,std::char_traits<char>> *)&local_68);
    uVar4 = (uint)bVar1;
    uVar7 = (uint)(byte)this[uVar4 + 0x11d];
    if (uVar7 == 0) {
      uVar7 = uVar4;
      if (*(code **)(*(int *)this + 0x20) != ctype<char>::do_narrow) {
        uVar7 = (**(code **)(*(int *)this + 0x20))(this,uVar4,0);
      }
      if (uVar7 == 0) goto switchD_0025a988_caseD_45;
      this[uVar4 + 0x11d] = SUB41(uVar7,0);
    }
    if (uVar7 == 9) goto LAB_0025ac64;
    goto switchD_0025a988_caseD_45;
  case 0x78:
    piVar11 = *(int **)(*(int *)(p_Var2 + 8) + 8);
LAB_0025abbe:
    _M_extract_via_format
              (&local_70,param_2,local_68,local_64,param_5,param_6,param_7,&local_60,param_9,piVar11
              );
    local_68 = local_70;
    local_64 = uStack_6c;
  }
LAB_0025aa6c:
  uVar7 = uVar14 + 1;
  goto LAB_0025a8d2;
switchD_0025a988_caseD_45:
  local_60 = local_60 | 4;
  goto LAB_0025aa6c;
}
