// 功能：实现 _M_extract_via_format：查询、读取或获取所需数据；调用 use_facet<std::__timepunct<wchar_t>>、use_facet<std::ctype<wchar_t>>、wcslen、FUN_41d0b7b0、_M_extract_num，操作全局量 DAT_41d3c7ec、DAT_41d3ffe0，按多分支选择处理路径，读写参数对象字段。
// 名称：_M_extract_via_format
// 地址：0x41d11468
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::time_get<wchar_t, std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::_M_extract_via_format(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&,
   std::_Ios_Iostate&, tm*, wchar_t const*) const */

undefined4 *
std::time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
_M_extract_via_format
          (undefined4 *param_1,undefined4 param_2,int *param_3,wchar_t param_4,int *param_5,
          int param_6,int param_7,uint *param_8,uint *param_9,wchar_t *param_10)

{
  wchar_t *__s;
  __timepunct *p_Var1;
  ctype *pcVar2;
  size_t sVar3;
  int iVar4;
  wchar_t wVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  int *piVar10;
  locale *plVar11;
  wchar_t wVar12;
  uint uVar13;
  bool bVar14;
  bool bVar15;
  undefined4 uVar16;
  undefined4 *local_98;
  undefined4 *local_94;
  undefined4 *local_84;
  int *local_70;
  wchar_t wStack_6c;
  int *local_68;
  wchar_t local_64;
  uint local_60;
  uint local_5c;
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
  plVar11 = (locale *)(param_7 + 0x6c);
  local_68 = param_3;
  local_64 = param_4;
  p_Var1 = use_facet<std::__timepunct<wchar_t>>(plVar11);
  local_98 = &DAT_41d3c7ec;
  pcVar2 = use_facet<std::ctype<wchar_t>>(plVar11);
  local_84 = &DAT_41d3ffe0;
  local_94 = &DAT_41d3c7e0;
  sVar3 = wcslen(__s);
  uVar13 = 0;
  local_60 = 0;
LAB_41d114d0:
  bVar15 = local_64 == L'\xffffffff';
  if (local_68 != (int *)0x0 && bVar15) {
    if ((int *)local_68[2] < (int *)local_68[3]) {
      iVar4 = *(int *)local_68[2];
    }
    else {
      iVar4 = (**(code **)(*local_68 + 0x24))(local_68);
    }
    bVar15 = iVar4 == -1;
    if (bVar15) {
      local_68 = (int *)0x0;
    }
  }
  bVar14 = param_6 == -1;
  if (param_5 != (int *)0x0 && bVar14) {
    if ((int *)param_5[2] < (int *)param_5[3]) {
      iVar4 = *(int *)param_5[2];
    }
    else {
      iVar4 = (**(code **)(*param_5 + 0x24))();
    }
    bVar14 = iVar4 == -1;
    if (bVar14) {
      param_5 = (int *)0x0;
    }
  }
  uVar9 = local_60;
  bVar15 = (bool)(bVar15 ^ bVar14);
  if (sVar3 <= uVar13) {
    bVar15 = false;
  }
  if (!bVar15) {
    if (uVar13 == sVar3 && local_60 == 0) goto LAB_41d11662;
LAB_41d11656:
    *param_8 = *param_8 | 4;
LAB_41d11662:
    *param_1 = local_68;
    param_1[1] = local_64;
    return param_1;
  }
  if (local_60 != 0) goto LAB_41d11656;
  iVar4 = (**(code **)(*(int *)pcVar2 + 0x30))(pcVar2,__s[uVar13],0);
  if (iVar4 != 0x25) {
    wVar12 = __s[uVar13];
    wVar5 = local_64;
    if (local_68 != (int *)0x0 && local_64 == L'\xffffffff') {
      if ((wchar_t *)local_68[2] < (wchar_t *)local_68[3]) {
        wVar5 = *(wchar_t *)local_68[2];
      }
      else {
        wVar5 = (**(code **)(*local_68 + 0x24))(local_68);
      }
      if (wVar5 == L'\xffffffff') {
        local_68 = (int *)0x0;
      }
    }
    if (wVar12 == wVar5) {
      if ((uint)local_68[2] < (uint)local_68[3]) {
        local_68[2] = local_68[2] + 4;
      }
      else {
        FUN_41d0b7b0(local_68);
      }
      local_64 = L'\xffffffff';
    }
    else {
      local_60 = local_60 | 4;
    }
    goto LAB_41d11610;
  }
  iVar4 = (**(code **)(*(int *)pcVar2 + 0x30))(pcVar2,__s[uVar13 + 1],0);
  local_5c = uVar9;
  uVar9 = uVar13 + 1;
  if (iVar4 == 0x4f || iVar4 == 0x45) {
    iVar4 = (**(code **)(*(int *)pcVar2 + 0x30))(pcVar2,__s[uVar13 + 2],0);
    uVar9 = uVar13 + 2;
  }
  uVar13 = uVar9;
  switch(iVar4) {
  case 0x41:
    iVar4 = *(int *)(p_Var1 + 8);
    local_58 = *(int *)(iVar4 + 0x2c);
    local_54 = *(undefined4 *)(iVar4 + 0x30);
    local_50 = *(undefined4 *)(iVar4 + 0x34);
    local_4c = *(undefined4 *)(iVar4 + 0x38);
    local_48 = *(undefined4 *)(iVar4 + 0x3c);
    local_44 = *(undefined4 *)(iVar4 + 0x40);
    local_40 = *(undefined4 *)(iVar4 + 0x44);
    goto LAB_41d1186c;
  case 0x42:
    iVar4 = *(int *)(p_Var1 + 8);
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
    goto LAB_41d1177c;
  case 0x43:
  case 0x59:
  case 0x79:
    _M_extract_num(&local_70,param_2,local_68,local_64,param_5,param_6,&local_5c,0,9999,4,param_7,
                   &local_60);
    local_68 = local_70;
    local_64 = wStack_6c;
    if (local_60 == 0) {
      if ((int)local_5c < 0) {
        uVar9 = local_5c + 100;
      }
      else {
        uVar9 = local_5c - 0x76c;
      }
      param_9[5] = uVar9;
    }
    break;
  case 0x44:
    iVar4 = *(int *)pcVar2;
    puVar8 = local_94;
    uVar6 = 0x41d3c7e9;
    goto LAB_41d118b8;
  default:
    goto switchD_41d1156c_caseD_45;
  case 0x48:
    uVar16 = 0x17;
    uVar6 = 0;
    goto LAB_41d119d4;
  case 0x49:
    uVar16 = 0xc;
    uVar6 = 1;
LAB_41d119d4:
    _M_extract_num(&local_70,param_2,local_68,local_64,param_5,param_6,&local_5c,uVar6,uVar16,2,
                   param_7,&local_60);
    local_68 = local_70;
    local_64 = wStack_6c;
    if (local_60 == 0) {
      param_9[2] = local_5c;
    }
    break;
  case 0x4d:
    _M_extract_num(&local_70,param_2,local_68,local_64,param_5,param_6,&local_5c,0,0x3b,2,param_7,
                   &local_60);
    local_68 = local_70;
    local_64 = wStack_6c;
    if (local_60 == 0) {
      param_9[1] = local_5c;
    }
    break;
  case 0x52:
    iVar4 = *(int *)pcVar2;
    puVar8 = local_84;
    uVar6 = 0x41d3ffe6;
    goto LAB_41d118b8;
  case 0x53:
    _M_extract_num(&local_70,param_2,local_68,local_64,param_5,param_6,&local_5c,0,0x3c,2,param_7,
                   &local_60);
    local_68 = local_70;
    local_64 = wStack_6c;
    if (local_60 == 0) {
      *param_9 = local_5c;
    }
    break;
  case 0x54:
    iVar4 = *(int *)pcVar2;
    puVar8 = local_98;
    uVar6 = 0x41d3c7f5;
LAB_41d118b8:
    piVar10 = &local_58;
    (**(code **)(iVar4 + 0x2c))(pcVar2,puVar8,uVar6,piVar10);
    goto LAB_41d117d2;
  case 0x58:
    piVar10 = *(int **)(*(int *)(p_Var1 + 8) + 0x10);
    goto LAB_41d117d2;
  case 0x5a:
    uVar6 = FUN_41d0b7b8((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_68,
                         local_64);
    iVar4 = (**(code **)(*(int *)pcVar2 + 8))(pcVar2,0x100,uVar6);
    if (iVar4 == 0) goto switchD_41d1156c_caseD_45;
    _M_extract_name(&local_70,param_2,local_68,local_64,param_5,param_6,&local_58,
                    &__timepunct_cache<wchar_t>::_S_timezones,0xe,param_7,&local_60);
    local_68 = local_70;
    local_64 = wStack_6c;
    iVar4 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                      ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_68,
                       (istreambuf_iterator *)&param_5);
    if ((iVar4 == 0) && (local_58 == 0 && local_60 == 0)) {
      iVar4 = FUN_41d0b7b8((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_68,
                           local_64);
      iVar7 = (**(code **)(*(int *)pcVar2 + 0x28))(pcVar2,0x2d);
      if (iVar4 != iVar7) {
        iVar4 = FUN_41d0b7b8((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_68,
                             local_64);
        iVar7 = (**(code **)(*(int *)pcVar2 + 0x28))(pcVar2,0x2b);
        if (iVar4 != iVar7) break;
      }
      _M_extract_num(&local_70,param_2,local_68,local_64,param_5,param_6,&local_58,0,0x17,2,param_7,
                     &local_60);
      local_68 = local_70;
      local_64 = wStack_6c;
      _M_extract_num(&local_70,param_2,local_70,wStack_6c,param_5,param_6,&local_58,0,0x3b,2,param_7
                     ,&local_60);
      local_68 = local_70;
      local_64 = wStack_6c;
    }
    break;
  case 0x61:
    iVar4 = *(int *)(p_Var1 + 8);
    local_58 = *(int *)(iVar4 + 0x48);
    local_54 = *(undefined4 *)(iVar4 + 0x4c);
    local_50 = *(undefined4 *)(iVar4 + 0x50);
    local_4c = *(undefined4 *)(iVar4 + 0x54);
    local_48 = *(undefined4 *)(iVar4 + 0x58);
    local_44 = *(undefined4 *)(iVar4 + 0x5c);
    local_40 = *(undefined4 *)(iVar4 + 0x60);
LAB_41d1186c:
    _M_extract_name(&local_70,param_2,local_68,local_64,param_5,param_6,&local_5c,&local_58,7,
                    param_7,&local_60);
    local_68 = local_70;
    local_64 = wStack_6c;
    if (local_60 == 0) {
      param_9[6] = local_5c;
    }
    break;
  case 0x62:
  case 0x68:
    iVar4 = *(int *)(p_Var1 + 8);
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
LAB_41d1177c:
    _M_extract_name(&local_70,param_2,local_68,local_64,param_5,param_6,&local_5c,&local_58,0xc,
                    param_7,&local_60);
    local_68 = local_70;
    local_64 = wStack_6c;
    if (local_60 == 0) {
      param_9[4] = local_5c;
    }
    break;
  case 99:
    piVar10 = *(int **)(*(int *)(p_Var1 + 8) + 0x18);
    goto LAB_41d117d2;
  case 100:
    _M_extract_num(&local_70,param_2,local_68,local_64,param_5,param_6,&local_5c,1,0x1f,2,param_7,
                   &local_60);
    goto joined_r0x41d1194c;
  case 0x65:
    uVar6 = FUN_41d0b7b8((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_68,
                         local_64);
    iVar4 = (**(code **)(*(int *)pcVar2 + 8))(pcVar2,0x2000,uVar6);
    if (iVar4 == 0) {
      _M_extract_num(&local_70,param_2,local_68,local_64,param_5,param_6,&local_5c,10,0x1f,2,param_7
                     ,&local_60);
    }
    else {
      if ((uint)local_68[2] < (uint)local_68[3]) {
        local_68[2] = local_68[2] + 4;
      }
      else {
        FUN_41d0b7b0();
      }
      local_64 = 0xffffffff;
      _M_extract_num(&local_70,param_2,local_68,0xffffffff,param_5,param_6,&local_5c,1,9,1,param_7,
                     &local_60);
    }
joined_r0x41d1194c:
    local_68 = local_70;
    local_64 = wStack_6c;
    if (local_60 == 0) {
      param_9[3] = local_5c;
    }
    break;
  case 0x6d:
    _M_extract_num(&local_70,param_2,local_68,local_64,param_5,param_6,&local_5c,1,0xc,2,param_7,
                   &local_60);
    local_68 = local_70;
    local_64 = wStack_6c;
    if (local_60 == 0) {
      param_9[4] = local_5c - 1;
    }
    break;
  case 0x6e:
    uVar6 = FUN_41d0b7b8((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_68,
                         local_64);
    iVar4 = (**(code **)(*(int *)pcVar2 + 0x30))(pcVar2,uVar6,0);
    if (iVar4 != 10) goto switchD_41d1156c_caseD_45;
LAB_41d11810:
    if ((uint)local_68[2] < (uint)local_68[3]) {
      local_68[2] = local_68[2] + 4;
    }
    else {
      FUN_41d0b7b0(local_68);
    }
    local_64 = L'\xffffffff';
    break;
  case 0x74:
    uVar6 = FUN_41d0b7b8((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_68,
                         local_64);
    iVar4 = (**(code **)(*(int *)pcVar2 + 0x30))(pcVar2,uVar6,0);
    if (iVar4 == 9) goto LAB_41d11810;
    goto switchD_41d1156c_caseD_45;
  case 0x78:
    piVar10 = *(int **)(*(int *)(p_Var1 + 8) + 8);
LAB_41d117d2:
    _M_extract_via_format
              (&local_70,param_2,local_68,local_64,param_5,param_6,param_7,&local_60,param_9,piVar10
              );
    local_68 = local_70;
    local_64 = wStack_6c;
  }
LAB_41d11610:
  uVar13 = uVar13 + 1;
  goto LAB_41d114d0;
switchD_41d1156c_caseD_45:
  local_60 = local_60 | 4;
  goto LAB_41d11610;
}
