// 功能：实现 _M_extract_via_format：查询、读取或获取所需数据；调用 use_facet<std::__timepunct<char>>、use_facet<std::ctype<char>>、strlen、equal、_M_get，使用字符串 "%H:%M:%S"，并访问全局量 LAB_00242b40，按多分支选择处理路径。
// 名称：_M_extract_via_format
// 地址：0x242ae0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::time_get<char, std::istreambuf_iterator<char, std::char_traits<char> >
   >::_M_extract_via_format(std::istreambuf_iterator<char, std::char_traits<char> >,
   std::istreambuf_iterator<char, std::char_traits<char> >, std::ios_base&, std::_Ios_Iostate&, tm*,
   char const*) const */

undefined4 *
std::time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::_M_extract_via_format
          (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,int param_7,uint *param_8,int *param_9,
          char *param_10)

{
  char cVar1;
  char *__s;
  char cVar2;
  byte bVar3;
  __timepunct *this;
  ctype *this_00;
  size_t sVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  char *pcVar10;
  char **ppcVar11;
  int iVar12;
  locale *plVar13;
  uint uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  char *local_90;
  char *local_84;
  char *local_80;
  char *local_7c;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  uint local_60;
  int local_5c;
  char *local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;

  __s = param_10;
  plVar13 = (locale *)(param_7 + 0x6c);
  local_68 = param_3;
  uStack_64 = param_4;
  this = use_facet<std::__timepunct<char>>(plVar13);
  this_00 = use_facet<std::ctype<char>>(plVar13);
  local_84 = "%H:%M:%S";
  local_90 = "%m/%d/%y";
  sVar4 = strlen(__s);
  local_60 = 0;
  local_7c = "%H:%M";
  local_80 = "";
  uVar8 = 0;
LAB_00242b40:
  uVar5 = istreambuf_iterator<char,std::char_traits<char>>::equal
                    ((istreambuf_iterator<char,std::char_traits<char>> *)&local_68,
                     (istreambuf_iterator *)&param_5);
  if (uVar8 < sVar4) {
    uVar5 = (uVar5 ^ 1) & 1;
  }
  else {
    uVar5 = 0;
  }
  if (uVar5 == 0) {
    if (uVar8 == sVar4 && local_60 == 0) goto LAB_00242c80;
LAB_00242c74:
    *param_8 = *param_8 | 4;
LAB_00242c80:
    *param_1 = local_68;
    param_1[1] = uStack_64;
    return param_1;
  }
  if (local_60 != 0) goto LAB_00242c74;
  uVar7 = (uint)(byte)__s[uVar8];
  uVar14 = uVar8 + 1;
  uVar5 = (uint)(byte)this_00[uVar7 + 0x11d];
  if (uVar5 == 0) {
    uVar5 = uVar7;
    if (*(code **)(*(int *)this_00 + 0x20) != ctype<char>::do_narrow) {
      uVar5 = (**(code **)(*(int *)this_00 + 0x20))(this_00);
    }
    if (uVar5 != 0) {
      this_00[uVar7 + 0x11d] = SUB41(uVar5,0);
      goto LAB_00242b7e;
    }
LAB_00242c32:
    cVar1 = __s[uVar8];
    cVar2 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                      ((istreambuf_iterator<char,std::char_traits<char>> *)&local_68);
    uVar8 = uVar14;
    if (cVar1 == cVar2) {
      istreambuf_iterator<char,std::char_traits<char>>::operator++
                ((istreambuf_iterator<char,std::char_traits<char>> *)&local_68);
    }
    else {
      local_60 = local_60 | 4;
    }
    goto LAB_00242b40;
  }
LAB_00242b7e:
  if (uVar5 != 0x25) goto LAB_00242c32;
  uVar7 = (uint)(byte)__s[uVar14];
  uVar5 = (uint)(byte)this_00[uVar7 + 0x11d];
  if (uVar5 == 0) {
    uVar5 = uVar7;
    if (*(code **)(*(int *)this_00 + 0x20) != ctype<char>::do_narrow) {
      uVar5 = (**(code **)(*(int *)this_00 + 0x20))(this_00);
    }
    if (uVar5 != 0) {
      this_00[uVar7 + 0x11d] = SUB41(uVar5,0);
      goto LAB_00242b92;
    }
    goto switchD_00242bbc_caseD_45;
  }
LAB_00242b92:
  local_5c = 0;
  if (uVar5 == 0x4f || uVar5 == 0x45) {
    uVar14 = uVar8 + 2;
    uVar8 = (uint)(byte)__s[uVar14];
    uVar5 = (uint)(byte)this_00[uVar8 + 0x11d];
    if (uVar5 == 0) {
      uVar5 = uVar8;
      if (*(code **)(*(int *)this_00 + 0x20) != ctype<char>::do_narrow) {
        uVar5 = (**(code **)(*(int *)this_00 + 0x20))(this_00);
      }
      if (uVar5 == 0) goto switchD_00242bbc_caseD_45;
      this_00[uVar8 + 0x11d] = SUB41(uVar5,0);
    }
  }
  switch(uVar5) {
  case 0x41:
    iVar12 = *(int *)(this + 8);
    local_58 = *(char **)(iVar12 + 0x2c);
    local_54 = *(undefined4 *)(iVar12 + 0x30);
    local_50 = *(undefined4 *)(iVar12 + 0x34);
    local_4c = *(undefined4 *)(iVar12 + 0x38);
    local_48 = *(undefined4 *)(iVar12 + 0x3c);
    local_44 = *(undefined4 *)(iVar12 + 0x40);
    local_40 = *(undefined4 *)(iVar12 + 0x44);
    goto LAB_00242fc6;
  case 0x42:
    __timepunct<char>::_M_months((__timepunct<char> *)this,&local_58);
    goto LAB_00242d0e;
  case 0x43:
  case 0x59:
  case 0x79:
    _M_extract_num(&local_70,param_2,local_68,uStack_64,param_5,param_6,&local_5c,0,9999,4,param_7,
                   &local_60);
    local_68 = local_70;
    uStack_64 = uStack_6c;
    if (local_60 == 0) {
      if (local_5c < 0) {
        iVar12 = local_5c + 100;
      }
      else {
        iVar12 = local_5c + -0x76c;
      }
      param_9[5] = iVar12;
    }
    break;
  case 0x44:
    pcVar9 = local_90;
    pcVar10 = "";
    goto LAB_00242d9e;
  default:
    goto switchD_00242bbc_caseD_45;
  case 0x48:
    uVar16 = 0x17;
    uVar15 = 0;
    goto LAB_00242f7c;
  case 0x49:
    uVar16 = 0xc;
    uVar15 = 1;
LAB_00242f7c:
    _M_extract_num(&local_70,param_2,local_68,uStack_64,param_5,param_6,&local_5c,uVar15,uVar16,2,
                   param_7,&local_60);
    local_68 = local_70;
    uStack_64 = uStack_6c;
    if (local_60 == 0) {
      param_9[2] = local_5c;
    }
    break;
  case 0x4d:
    _M_extract_num(&local_70,param_2,local_68,uStack_64,param_5,param_6,&local_5c,0,0x3b,2,param_7,
                   &local_60);
    local_68 = local_70;
    uStack_64 = uStack_6c;
    if (local_60 == 0) {
      param_9[1] = local_5c;
    }
    break;
  case 0x52:
    pcVar9 = local_7c;
    pcVar10 = "";
    goto LAB_00242d9e;
  case 0x53:
    _M_extract_num(&local_70,param_2,local_68,uStack_64,param_5,param_6,&local_5c,0,0x3c,2,param_7,
                   &local_60);
    local_68 = local_70;
    uStack_64 = uStack_6c;
    if (local_60 == 0) {
      *param_9 = local_5c;
    }
    break;
  case 0x54:
    pcVar9 = local_84;
    pcVar10 = local_80;
LAB_00242d9e:
    ppcVar11 = &local_58;
    ctype<char>::widen((ctype<char> *)this_00,pcVar9,pcVar10,(char *)ppcVar11);
    goto LAB_00242db4;
  case 0x58:
    ppcVar11 = *(char ***)(*(int *)(this + 8) + 0x10);
    goto LAB_00242db4;
  case 0x5a:
    bVar3 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                      ((istreambuf_iterator<char,std::char_traits<char>> *)&local_68);
    if (-1 < (int)((uint)*(ushort *)(*(int *)(this_00 + 0x18) + (uint)bVar3 * 2) << 0x17))
    goto switchD_00242bbc_caseD_45;
    _M_extract_name(&local_70,param_2,local_68,uStack_64,param_5,param_6,&local_58,
                    &__timepunct_cache<char>::_S_timezones,0xe,param_7,&local_60);
    local_68 = local_70;
    uStack_64 = uStack_6c;
    iVar12 = istreambuf_iterator<char,std::char_traits<char>>::equal
                       ((istreambuf_iterator<char,std::char_traits<char>> *)&local_68,
                        (istreambuf_iterator *)&param_5);
    if (((iVar12 == 0) && (local_60 == 0)) && (local_58 == (char *)0x0)) {
      bVar3 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                        ((istreambuf_iterator<char,std::char_traits<char>> *)&local_68);
      if (this_00[0x1c] == (ctype)0x0) {
        uVar8 = FUN_0023d584(this_00,0x2d);
      }
      else {
        uVar8 = (uint)(byte)this_00[0x4a];
      }
      if (bVar3 != uVar8) {
        bVar3 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                          ((istreambuf_iterator<char,std::char_traits<char>> *)&local_68);
        if (this_00[0x1c] == (ctype)0x0) {
          uVar8 = FUN_0023d584(this_00,0x2b);
        }
        else {
          uVar8 = (uint)(byte)this_00[0x48];
        }
        if (bVar3 != uVar8) break;
      }
      _M_extract_num(&local_70,param_2,local_68,uStack_64,param_5,param_6,&local_58,0,0x17,2,param_7
                     ,&local_60);
      local_68 = local_70;
      uStack_64 = uStack_6c;
      _M_extract_num(&local_70,param_2,local_70,uStack_6c,param_5,param_6,&local_58,0,0x3b,2,param_7
                     ,&local_60);
      local_68 = local_70;
      uStack_64 = uStack_6c;
    }
    break;
  case 0x61:
    iVar12 = *(int *)(this + 8);
    local_58 = *(char **)(iVar12 + 0x48);
    local_54 = *(undefined4 *)(iVar12 + 0x4c);
    local_50 = *(undefined4 *)(iVar12 + 0x50);
    local_4c = *(undefined4 *)(iVar12 + 0x54);
    local_48 = *(undefined4 *)(iVar12 + 0x58);
    local_44 = *(undefined4 *)(iVar12 + 0x5c);
    local_40 = *(undefined4 *)(iVar12 + 0x60);
LAB_00242fc6:
    _M_extract_name(&local_70,param_2,local_68,uStack_64,param_5,param_6,&local_5c,&local_58,7,
                    param_7,&local_60);
    local_68 = local_70;
    uStack_64 = uStack_6c;
    if (local_60 == 0) {
      param_9[6] = local_5c;
    }
    break;
  case 0x62:
  case 0x68:
    __timepunct<char>::_M_months_abbreviated((__timepunct<char> *)this,&local_58);
LAB_00242d0e:
    _M_extract_name(&local_70,param_2,local_68,uStack_64,param_5,param_6,&local_5c,&local_58,0xc,
                    param_7,&local_60);
    local_68 = local_70;
    uStack_64 = uStack_6c;
    if (local_60 == 0) {
      param_9[4] = local_5c;
    }
    break;
  case 99:
    ppcVar11 = *(char ***)(*(int *)(this + 8) + 0x18);
    goto LAB_00242db4;
  case 100:
    _M_extract_num(&local_70,param_2,local_68,uStack_64,param_5,param_6,&local_5c,1,0x1f,2,param_7,
                   &local_60);
    goto joined_r0x0024317c;
  case 0x65:
    bVar3 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                      ((istreambuf_iterator<char,std::char_traits<char>> *)&local_68);
    if ((int)((uint)*(ushort *)(*(int *)(this_00 + 0x18) + (uint)bVar3 * 2) << 0x12) < 0) {
      puVar6 = (undefined4 *)
               istreambuf_iterator<char,std::char_traits<char>>::operator++
                         ((istreambuf_iterator<char,std::char_traits<char>> *)&local_68);
      _M_extract_num(&local_70,param_2,*puVar6,puVar6[1],param_5,param_6,&local_5c,1,9,1,param_7,
                     &local_60);
    }
    else {
      _M_extract_num(&local_70,param_2,local_68,uStack_64,param_5,param_6,&local_5c,10,0x1f,2,
                     param_7,&local_60);
    }
joined_r0x0024317c:
    local_68 = local_70;
    uStack_64 = uStack_6c;
    if (local_60 == 0) {
      param_9[3] = local_5c;
    }
    break;
  case 0x6d:
    _M_extract_num(&local_70,param_2,local_68,uStack_64,param_5,param_6,&local_5c,1,0xc,2,param_7,
                   &local_60);
    local_68 = local_70;
    uStack_64 = uStack_6c;
    if (local_60 == 0) {
      param_9[4] = local_5c + -1;
    }
    break;
  case 0x6e:
    bVar3 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                      ((istreambuf_iterator<char,std::char_traits<char>> *)&local_68);
    uVar5 = (uint)bVar3;
    uVar8 = (uint)(byte)this_00[uVar5 + 0x11d];
    if (uVar8 == 0) {
      uVar8 = uVar5;
      if (*(code **)(*(int *)this_00 + 0x20) != ctype<char>::do_narrow) {
        uVar8 = (**(code **)(*(int *)this_00 + 0x20))(this_00,uVar5,0);
      }
      if (uVar8 == 0) goto switchD_00242bbc_caseD_45;
      this_00[uVar5 + 0x11d] = SUB41(uVar8,0);
    }
    if (uVar8 != 10) goto switchD_00242bbc_caseD_45;
LAB_0024319a:
    istreambuf_iterator<char,std::char_traits<char>>::operator++
              ((istreambuf_iterator<char,std::char_traits<char>> *)&local_68);
    break;
  case 0x74:
    bVar3 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                      ((istreambuf_iterator<char,std::char_traits<char>> *)&local_68);
    uVar5 = (uint)bVar3;
    uVar8 = (uint)(byte)this_00[uVar5 + 0x11d];
    if (uVar8 == 0) {
      uVar8 = uVar5;
      if (*(code **)(*(int *)this_00 + 0x20) != ctype<char>::do_narrow) {
        uVar8 = (**(code **)(*(int *)this_00 + 0x20))(this_00,uVar5,0);
      }
      if (uVar8 == 0) goto switchD_00242bbc_caseD_45;
      this_00[uVar5 + 0x11d] = SUB41(uVar8,0);
    }
    if (uVar8 == 9) goto LAB_0024319a;
    goto switchD_00242bbc_caseD_45;
  case 0x78:
    ppcVar11 = *(char ***)(*(int *)(this + 8) + 8);
LAB_00242db4:
    _M_extract_via_format
              (&local_70,param_2,local_68,uStack_64,param_5,param_6,param_7,&local_60,param_9,
               ppcVar11);
    local_68 = local_70;
    uStack_64 = uStack_6c;
  }
LAB_00242cac:
  uVar8 = uVar14 + 1;
  goto LAB_00242b40;
switchD_00242bbc_caseD_45:
  local_60 = local_60 | 4;
  goto LAB_00242cac;
}
