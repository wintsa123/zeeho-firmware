// 功能：实现 _M_extract_via_format：查询、读取或获取所需数据；调用 use_facet<std::__timepunct<char>>、use_facet<std::ctype<char>>、strlen、_M_extract_num、widen，使用字符串 "%H:%M:%S"，并访问全局量 DAT_41d3c7f4，按多分支选择处理路径。
// 名称：_M_extract_via_format
// 地址：0x41cf69d8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::time_get<char, std::istreambuf_iterator<char, std::char_traits<char> >
   >::_M_extract_via_format(std::istreambuf_iterator<char, std::char_traits<char> >,
   std::istreambuf_iterator<char, std::char_traits<char> >, std::ios_base&, std::_Ios_Iostate&, tm*,
   char const*) const */

undefined4 *
std::time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::_M_extract_via_format
          (undefined4 *param_1,undefined4 param_2,int *param_3,uint param_4,int *param_5,int param_6
          ,int param_7,uint *param_8,int *param_9,char *param_10)

{
  char *__s;
  byte bVar1;
  __timepunct *p_Var2;
  ctype *this;
  size_t sVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  uint uVar8;
  byte *pbVar9;
  char *pcVar10;
  int *piVar11;
  locale *plVar12;
  uint uVar13;
  bool bVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  char *local_94;
  char *local_88;
  char *local_84;
  char *local_80;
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
  local_68 = param_3;
  local_64 = param_4;
  p_Var2 = use_facet<std::__timepunct<char>>(plVar12);
  local_88 = "%H:%M:%S";
  this = use_facet<std::ctype<char>>(plVar12);
  local_94 = "%m/%d/%y";
  local_80 = "%H:%M";
  sVar3 = strlen(__s);
  local_84 = (char *)((int)&DAT_41d3c7f4 + 1);
  uVar13 = 0;
  local_60 = 0;
  uVar8 = local_64;
  do {
    bVar14 = uVar8 == 0xffffffff;
    if (local_68 != (int *)0x0 && bVar14) {
      if (((uint)local_68[2] < (uint)local_68[3]) ||
         (iVar4 = (**(code **)(*local_68 + 0x24))(local_68), iVar4 != -1)) {
        bVar14 = false;
      }
      else {
        local_68 = (int *)0x0;
        bVar14 = true;
      }
    }
    if (param_5 != (int *)0x0 && param_6 == -1) {
      if ((uint)param_5[2] < (uint)param_5[3]) goto LAB_41cf6a76;
      iVar4 = (**(code **)(*param_5 + 0x24))();
      if (iVar4 == -1) {
        bVar14 = (bool)(bVar14 ^ 1);
        param_5 = (int *)0x0;
      }
      if (sVar3 <= uVar13) {
        bVar14 = false;
      }
    }
    else {
      bVar14 = (bool)(param_6 == -1 ^ bVar14);
LAB_41cf6a76:
      if (sVar3 <= uVar13) {
        bVar14 = false;
      }
    }
    if (!bVar14) {
      if (uVar13 == sVar3 && local_60 == 0) goto LAB_41cf6c28;
LAB_41cf6c1c:
      *param_8 = *param_8 | 4;
LAB_41cf6c28:
      *param_1 = local_68;
      param_1[1] = local_64;
      return param_1;
    }
    if (local_60 != 0) goto LAB_41cf6c1c;
    uVar5 = (uint)(byte)__s[uVar13];
    uVar8 = (uint)(byte)this[uVar5 + 0x11d];
    if (uVar8 == 0) {
      uVar8 = uVar5;
      if (*(code **)(*(int *)this + 0x20) != ctype<char>::do_narrow) {
        uVar8 = (**(code **)(*(int *)this + 0x20))(this);
      }
      if (uVar8 != 0) {
        this[uVar5 + 0x11d] = SUB41(uVar8,0);
        goto LAB_41cf6aba;
      }
LAB_41cf6bb4:
      bVar1 = __s[uVar13];
      uVar8 = local_64;
      uVar5 = uVar13;
      if (local_68 == (int *)0x0 || local_64 != 0xffffffff) {
LAB_41cf6bd2:
        if ((uint)bVar1 == (uVar8 & 0xff)) {
          pbVar9 = (byte *)local_68[2];
          if ((byte *)local_68[3] <= pbVar9) goto LAB_41cf6dda;
          goto LAB_41cf6c58;
        }
        uVar8 = local_64;
LAB_41cf6bda:
        local_60 = local_60 | 4;
      }
      else {
        pbVar9 = (byte *)local_68[2];
        if ((byte *)local_68[3] <= pbVar9) {
          uVar8 = (**(code **)(*local_68 + 0x24))(local_68);
          if (uVar8 == 0xffffffff) {
            local_68 = (int *)0x0;
          }
          goto LAB_41cf6bd2;
        }
        if ((uint)*pbVar9 != (uint)bVar1) {
          uVar8 = 0xffffffff;
          goto LAB_41cf6bda;
        }
LAB_41cf6c58:
        local_68[2] = (int)(pbVar9 + 1);
        uVar5 = uVar13;
LAB_41cf6c5c:
        local_64 = 0xffffffff;
        uVar8 = 0xffffffff;
      }
      goto LAB_41cf6be2;
    }
LAB_41cf6aba:
    if (uVar8 != 0x25) goto LAB_41cf6bb4;
    uVar5 = uVar13 + 1;
    uVar6 = (uint)(byte)__s[uVar5];
    uVar8 = (uint)(byte)this[uVar6 + 0x11d];
    if (uVar8 == 0) {
      uVar8 = uVar6;
      if (*(code **)(*(int *)this + 0x20) != ctype<char>::do_narrow) {
        uVar8 = (**(code **)(*(int *)this + 0x20))(this);
      }
      if (uVar8 != 0) {
        this[uVar6 + 0x11d] = SUB41(uVar8,0);
        goto LAB_41cf6aee;
      }
      break;
    }
LAB_41cf6aee:
    local_5c = 0;
    if (uVar8 == 0x4f || uVar8 == 0x45) {
      uVar5 = uVar13 + 2;
      uVar13 = (uint)(byte)__s[uVar5];
      uVar8 = (uint)(byte)this[uVar13 + 0x11d];
      if (uVar8 == 0) {
        uVar8 = uVar13;
        if (*(code **)(*(int *)this + 0x20) != ctype<char>::do_narrow) {
          uVar8 = (**(code **)(*(int *)this + 0x20))(this);
        }
        if (uVar8 == 0) break;
        this[uVar13 + 0x11d] = SUB41(uVar8,0);
      }
    }
    switch(uVar8) {
    case 0x41:
      iVar4 = *(int *)(p_Var2 + 8);
      local_58 = *(int *)(iVar4 + 0x2c);
      local_54 = *(undefined4 *)(iVar4 + 0x30);
      local_50 = *(undefined4 *)(iVar4 + 0x34);
      local_4c = *(undefined4 *)(iVar4 + 0x38);
      local_48 = *(undefined4 *)(iVar4 + 0x3c);
      local_44 = *(undefined4 *)(iVar4 + 0x40);
      local_40 = *(undefined4 *)(iVar4 + 0x44);
      goto LAB_41cf6f82;
    case 0x42:
      iVar4 = *(int *)(p_Var2 + 8);
      local_58 = *(int *)(iVar4 + 100);
      local_54 = *(undefined4 *)(iVar4 + 0x68);
      local_50 = *(undefined4 *)(iVar4 + 0x6c);
      local_4c = *(undefined4 *)(iVar4 + 0x70);
      local_48 = *(undefined4 *)(iVar4 + 0x74);
      local_44 = *(undefined4 *)(iVar4 + 0x78);
      local_40 = *(undefined4 *)(iVar4 + 0x7c);
      local_3c = *(undefined4 *)(iVar4 + 0x80);
      local_38 = *(undefined4 *)(iVar4 + 0x84);
      local_34 = *(undefined4 *)(iVar4 + 0x88);
      local_30 = *(undefined4 *)(iVar4 + 0x8c);
      local_2c = *(undefined4 *)(iVar4 + 0x90);
      goto LAB_41cf6d4e;
    case 0x43:
    case 0x59:
    case 0x79:
      _M_extract_num(&local_70,param_2,local_68,local_64,param_5,param_6,&local_5c,0,9999,4,param_7,
                     &local_60);
      local_68 = local_70;
      local_64 = uStack_6c;
      if (local_60 == 0) {
        if (local_5c < 0) {
          iVar4 = local_5c + 100;
        }
        else {
          iVar4 = local_5c + -0x76c;
        }
        param_9[5] = iVar4;
      }
      break;
    case 0x44:
      pcVar7 = local_94;
      pcVar10 = (char *)((int)&DAT_41d3c7e8 + 1);
      goto LAB_41cf6de8;
    default:
      goto switchD_41cf6b32_caseD_45;
    case 0x48:
      uVar16 = 0x17;
      uVar15 = 0;
      goto LAB_41cf6ffc;
    case 0x49:
      uVar16 = 0xc;
      uVar15 = 1;
LAB_41cf6ffc:
      _M_extract_num(&local_70,param_2,local_68,local_64,param_5,param_6,&local_5c,uVar15,uVar16,2,
                     param_7,&local_60);
      local_68 = local_70;
      local_64 = uStack_6c;
      if (local_60 != 0) break;
      param_9[2] = local_5c;
      uVar8 = uStack_6c;
      goto LAB_41cf6be2;
    case 0x4d:
      _M_extract_num(&local_70,param_2,local_68,local_64,param_5,param_6,&local_5c,0,0x3b,2,param_7,
                     &local_60);
      local_68 = local_70;
      local_64 = uStack_6c;
      if (local_60 != 0) break;
      param_9[1] = local_5c;
      uVar8 = uStack_6c;
      goto LAB_41cf6be2;
    case 0x52:
      pcVar7 = local_80;
      pcVar10 = (char *)((int)&DAT_41d3ffe4 + 2);
      goto LAB_41cf6de8;
    case 0x53:
      _M_extract_num(&local_70,param_2,local_68,local_64,param_5,param_6,&local_5c,0,0x3c,2,param_7,
                     &local_60);
      local_68 = local_70;
      local_64 = uStack_6c;
      if (local_60 == 0) {
        *param_9 = local_5c;
        uVar8 = uStack_6c;
        goto LAB_41cf6be2;
      }
      break;
    case 0x54:
      pcVar7 = local_88;
      pcVar10 = local_84;
LAB_41cf6de8:
      piVar11 = &local_58;
      ctype<char>::widen((ctype<char> *)this,pcVar7,pcVar10,(char *)piVar11);
      goto LAB_41cf6e06;
    case 0x58:
      piVar11 = *(int **)(*(int *)(p_Var2 + 8) + 0x10);
      goto LAB_41cf6e06;
    case 0x5a:
      bVar1 = FUN_41cf0a30((istreambuf_iterator<char,std::char_traits<char>> *)&local_68,local_64);
      if (-1 < (int)((uint)*(ushort *)(*(int *)(this + 0x18) + (uint)bVar1 * 2) << 0x17))
      goto switchD_41cf6b32_caseD_45;
      _M_extract_name(&local_70,param_2,local_68,local_64,param_5,param_6,&local_58,
                      &__timepunct_cache<char>::_S_timezones,0xe,param_7,&local_60);
      local_68 = local_70;
      local_64 = uStack_6c;
      iVar4 = istreambuf_iterator<char,std::char_traits<char>>::equal
                        ((istreambuf_iterator<char,std::char_traits<char>> *)&local_68,
                         (istreambuf_iterator *)&param_5);
      if ((iVar4 == 0) && (local_58 == 0 && local_60 == 0)) {
        bVar1 = FUN_41cf0a30((istreambuf_iterator<char,std::char_traits<char>> *)&local_68,local_64)
        ;
        if (this[0x1c] == (ctype)0x0) {
          ctype<char>::_M_widen_init((ctype<char> *)this);
          uVar8 = (**(code **)(*(int *)this + 0x18))(this,0x2d);
        }
        else {
          uVar8 = (uint)(byte)this[0x4a];
        }
        if (bVar1 != uVar8) {
          bVar1 = FUN_41cf0a30((istreambuf_iterator<char,std::char_traits<char>> *)&local_68,
                               local_64);
          if (this[0x1c] == (ctype)0x0) {
            ctype<char>::_M_widen_init((ctype<char> *)this);
            uVar8 = (**(code **)(*(int *)this + 0x18))(this,0x2b);
          }
          else {
            uVar8 = (uint)(byte)this[0x48];
          }
          if (bVar1 != uVar8) break;
        }
        _M_extract_num(&local_70,param_2,local_68,local_64,param_5,param_6,&local_58,0,0x17,2,
                       param_7,&local_60);
        local_68 = local_70;
        local_64 = uStack_6c;
        _M_extract_num(&local_70,param_2,local_70,uStack_6c,param_5,param_6,&local_58,0,0x3b,2,
                       param_7,&local_60);
        local_68 = local_70;
        local_64 = uStack_6c;
      }
      break;
    case 0x61:
      iVar4 = *(int *)(p_Var2 + 8);
      local_58 = *(int *)(iVar4 + 0x48);
      local_54 = *(undefined4 *)(iVar4 + 0x4c);
      local_50 = *(undefined4 *)(iVar4 + 0x50);
      local_4c = *(undefined4 *)(iVar4 + 0x54);
      local_48 = *(undefined4 *)(iVar4 + 0x58);
      local_44 = *(undefined4 *)(iVar4 + 0x5c);
      local_40 = *(undefined4 *)(iVar4 + 0x60);
LAB_41cf6f82:
      _M_extract_name(&local_70,param_2,local_68,local_64,param_5,param_6,&local_5c,&local_58,7,
                      param_7,&local_60);
      local_68 = local_70;
      local_64 = uStack_6c;
      if (local_60 != 0) break;
      param_9[6] = local_5c;
      uVar8 = uStack_6c;
      goto LAB_41cf6be2;
    case 0x62:
    case 0x68:
      iVar4 = *(int *)(p_Var2 + 8);
      local_58 = *(int *)(iVar4 + 0x94);
      local_54 = *(undefined4 *)(iVar4 + 0x98);
      local_50 = *(undefined4 *)(iVar4 + 0x9c);
      local_4c = *(undefined4 *)(iVar4 + 0xa0);
      local_48 = *(undefined4 *)(iVar4 + 0xa4);
      local_44 = *(undefined4 *)(iVar4 + 0xa8);
      local_40 = *(undefined4 *)(iVar4 + 0xac);
      local_3c = *(undefined4 *)(iVar4 + 0xb0);
      local_38 = *(undefined4 *)(iVar4 + 0xb4);
      local_34 = *(undefined4 *)(iVar4 + 0xb8);
      local_30 = *(undefined4 *)(iVar4 + 0xbc);
      local_2c = *(undefined4 *)(iVar4 + 0xc0);
LAB_41cf6d4e:
      _M_extract_name(&local_70,param_2,local_68,local_64,param_5,param_6,&local_5c,&local_58,0xc,
                      param_7,&local_60);
      local_68 = local_70;
      local_64 = uStack_6c;
      if (local_60 != 0) break;
      param_9[4] = local_5c;
      uVar8 = uStack_6c;
      goto LAB_41cf6be2;
    case 99:
      piVar11 = *(int **)(*(int *)(p_Var2 + 8) + 0x18);
      goto LAB_41cf6e06;
    case 100:
      _M_extract_num(&local_70,param_2,local_68,local_64,param_5,param_6,&local_5c,1,0x1f,2,param_7,
                     &local_60);
      uVar8 = uStack_6c;
      goto joined_r0x41cf71ce;
    case 0x65:
      bVar1 = FUN_41cf0a30((istreambuf_iterator<char,std::char_traits<char>> *)&local_68,local_64);
      if ((int)((uint)*(ushort *)(*(int *)(this + 0x18) + (uint)bVar1 * 2) << 0x12) < 0) {
        if ((uint)local_68[2] < (uint)local_68[3]) {
          local_68[2] = local_68[2] + 1;
        }
        else {
          FUN_41cf0a28();
        }
        local_64 = 0xffffffff;
        _M_extract_num(&local_70,param_2,local_68,0xffffffff,param_5,param_6,&local_5c,1,9,1,param_7
                       ,&local_60);
        uVar8 = uStack_6c;
      }
      else {
        _M_extract_num(&local_70,param_2,local_68,local_64,param_5,param_6,&local_5c,10,0x1f,2,
                       param_7,&local_60);
        uVar8 = uStack_6c;
      }
joined_r0x41cf71ce:
      uStack_6c = uVar8;
      local_68 = local_70;
      local_64 = uVar8;
      if (local_60 != 0) break;
      param_9[3] = local_5c;
      goto LAB_41cf6be2;
    case 0x6d:
      _M_extract_num(&local_70,param_2,local_68,local_64,param_5,param_6,&local_5c,1,0xc,2,param_7,
                     &local_60);
      local_68 = local_70;
      local_64 = uStack_6c;
      if (local_60 == 0) {
        param_9[4] = local_5c + -1;
        uVar8 = uStack_6c;
        goto LAB_41cf6be2;
      }
      break;
    case 0x6e:
      uVar13 = FUN_41cf0a30((istreambuf_iterator<char,std::char_traits<char>> *)&local_68,local_64);
      uVar8 = (uint)(byte)this[(uVar13 & 0xff) + 0x11d];
      if (uVar8 == 0) {
        uVar8 = uVar13 & 0xff;
        if (*(code **)(*(int *)this + 0x20) != ctype<char>::do_narrow) {
          uVar8 = (**(code **)(*(int *)this + 0x20))(this,uVar13 & 0xff,0);
        }
        if (uVar8 == 0) goto switchD_41cf6b32_caseD_45;
        this[(uVar13 & 0xff) + 0x11d] = SUB41(uVar8,0);
      }
      if (uVar8 != 10) goto switchD_41cf6b32_caseD_45;
LAB_41cf6dce:
      pbVar9 = (byte *)local_68[2];
      uVar13 = uVar5;
      if (pbVar9 < (byte *)local_68[3]) goto LAB_41cf6c58;
LAB_41cf6dda:
      FUN_41cf0a28(local_68);
      goto LAB_41cf6c5c;
    case 0x74:
      uVar13 = FUN_41cf0a30((istreambuf_iterator<char,std::char_traits<char>> *)&local_68,local_64);
      uVar6 = uVar13 & 0xff;
      uVar8 = (uint)(byte)this[(uVar13 & 0xff) + 0x11d];
      if ((byte)this[(uVar13 & 0xff) + 0x11d] == 0) {
        if (*(code **)(*(int *)this + 0x20) != ctype<char>::do_narrow) {
          uVar6 = (**(code **)(*(int *)this + 0x20))(this,uVar6,0);
        }
        if (uVar6 == 0) goto switchD_41cf6b32_caseD_45;
        this[(uVar13 & 0xff) + 0x11d] = SUB41(uVar6,0);
        uVar8 = uVar6;
      }
      if (uVar8 == 9) goto LAB_41cf6dce;
      goto switchD_41cf6b32_caseD_45;
    case 0x78:
      piVar11 = *(int **)(*(int *)(p_Var2 + 8) + 8);
LAB_41cf6e06:
      _M_extract_via_format
                (&local_70,param_2,local_68,local_64,param_5,param_6,param_7,&local_60,param_9,
                 piVar11);
      local_68 = local_70;
      local_64 = uStack_6c;
      uVar8 = uStack_6c;
      goto LAB_41cf6be2;
    }
    uVar8 = local_64;
LAB_41cf6be2:
    uVar13 = uVar5 + 1;
  } while( true );
switchD_41cf6b32_caseD_45:
  local_60 = local_60 | 4;
  uVar8 = local_64;
  goto LAB_41cf6be2;
}
