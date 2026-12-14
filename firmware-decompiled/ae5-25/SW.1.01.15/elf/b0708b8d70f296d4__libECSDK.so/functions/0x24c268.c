// 功能：实现 _M_extract_via_format：查询、读取或获取所需数据；调用 use_facet<std::__timepunct<wchar_t>>、use_facet<std::ctype<wchar_t>>、wcslen、_M_extract_num、_M_get，使用字符串 "%H:%M:%S"，并访问全局量 DAT_002eba55，按多分支选择处理路径。
// 名称：_M_extract_via_format
// 地址：0x24c268
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::time_get<wchar_t, std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::_M_extract_via_format(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&,
   std::_Ios_Iostate&, tm*, wchar_t const*) const */

int * std::__cxx11::time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
      _M_extract_via_format
                (int *param_1,undefined4 param_2,int *param_3,wchar_t param_4,int *param_5,
                int param_6,int param_7,uint *param_8,uint *param_9,wchar_t *param_10)

{
  wchar_t *__s;
  uint uVar1;
  __timepunct *p_Var2;
  ctype *pcVar3;
  size_t sVar4;
  int iVar5;
  wchar_t wVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int iVar9;
  char *pcVar10;
  undefined *puVar11;
  int *piVar12;
  wchar_t wVar13;
  locale *plVar14;
  wchar_t wVar15;
  uint uVar16;
  bool bVar17;
  uint uVar18;
  undefined4 uVar19;
  char *local_8c;
  undefined *local_88;
  char *local_84;
  char *local_80;
  undefined *local_7c;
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
  plVar14 = (locale *)(param_7 + 0x6c);
  local_8c = "%H:%M:%S";
  local_68 = param_3;
  local_64 = param_4;
  p_Var2 = use_facet<std::__timepunct<wchar_t>>(plVar14);
  local_88 = &DAT_002eba55;
  local_80 = "%m/%d/%y";
  pcVar3 = use_facet<std::ctype<wchar_t>>(plVar14);
  local_84 = "%H:%M";
  local_7c = &DAT_002eba41;
  sVar4 = wcslen(__s);
  local_60 = 0;
  uVar16 = 0;
joined_r0x0024c2d0:
  if (local_68 != (int *)0x0) {
    if (local_64 == L'\xffffffff') {
      if ((wchar_t *)local_68[2] < (wchar_t *)local_68[3]) {
        wVar6 = *(wchar_t *)local_68[2];
      }
      else {
        wVar6 = (**(code **)(*local_68 + 0x24))();
      }
      if (wVar6 == L'\xffffffff') {
        local_68 = (int *)0x0;
        goto LAB_0024c376;
      }
      local_64 = wVar6;
    }
    if (param_5 == (int *)0x0) goto LAB_0024c32a;
    if (param_6 == -1) {
      piVar12 = (int *)param_5[2];
      bVar17 = false;
      if (piVar12 < (int *)param_5[3]) goto LAB_0024c314;
LAB_0024c38e:
      iVar5 = (**(code **)(*param_5 + 0x24))();
      goto LAB_0024c316;
    }
LAB_0024c2e4:
    if (uVar16 == sVar4 && local_60 == 0) goto LAB_0024c2f8;
LAB_0024c2ec:
    *param_8 = *param_8 | 4;
LAB_0024c2f8:
    *param_1 = (int)local_68;
    param_1[1] = local_64;
    return param_1;
  }
LAB_0024c376:
  if (param_5 == (int *)0x0) goto LAB_0024c2e4;
  if (param_6 == -1) {
    bVar17 = true;
    piVar12 = (int *)param_5[2];
    if ((int *)param_5[3] <= piVar12) goto LAB_0024c38e;
LAB_0024c314:
    iVar5 = *piVar12;
LAB_0024c316:
    if (iVar5 == -1) {
      param_5 = (int *)0x0;
    }
    else {
      param_6 = iVar5;
    }
    if ((iVar5 == -1) == bVar17) goto LAB_0024c2e4;
  }
LAB_0024c32a:
  uVar1 = local_60;
  if (sVar4 <= uVar16) goto LAB_0024c2e4;
  if (local_60 != 0) goto LAB_0024c2ec;
  uVar18 = uVar16 + 1;
  iVar5 = (**(code **)(*(int *)pcVar3 + 0x30))(pcVar3,__s[uVar16],0);
  if (iVar5 != 0x25) goto code_r0x0024c34e;
  iVar5 = (**(code **)(*(int *)pcVar3 + 0x30))(pcVar3,__s[uVar16 + 1],0);
  local_5c = uVar1;
  if (iVar5 == 0x4f || iVar5 == 0x45) {
    uVar18 = uVar16 + 2;
    iVar5 = (**(code **)(*(int *)pcVar3 + 0x30))(pcVar3,__s[uVar16 + 2],0);
  }
  switch(iVar5) {
  case 0x41:
    iVar5 = *(int *)(p_Var2 + 8);
    local_58 = *(int *)(iVar5 + 0x2c);
    local_54 = *(undefined4 *)(iVar5 + 0x30);
    local_50 = *(undefined4 *)(iVar5 + 0x34);
    local_4c = *(undefined4 *)(iVar5 + 0x38);
    local_48 = *(undefined4 *)(iVar5 + 0x3c);
    local_44 = *(undefined4 *)(iVar5 + 0x40);
    local_40 = *(undefined4 *)(iVar5 + 0x44);
    goto LAB_0024c4de;
  case 0x42:
    iVar5 = *(int *)(p_Var2 + 8);
    local_58 = *(int *)(iVar5 + 100);
    local_54 = *(undefined4 *)(iVar5 + 0x68);
    local_50 = *(undefined4 *)(iVar5 + 0x6c);
    local_4c = *(undefined4 *)(iVar5 + 0x70);
    local_48 = *(undefined4 *)(iVar5 + 0x74);
    local_44 = *(undefined4 *)(iVar5 + 0x78);
    local_40 = *(undefined4 *)(iVar5 + 0x7c);
    local_3c = *(undefined4 *)(iVar5 + 0x80);
    local_38 = *(undefined4 *)(iVar5 + 0x84);
    local_34 = *(undefined4 *)(iVar5 + 0x88);
    local_30 = *(undefined4 *)(iVar5 + 0x8c);
    local_2c = *(undefined4 *)(iVar5 + 0x90);
    goto LAB_0024c55e;
  case 0x43:
  case 0x59:
  case 0x79:
    _M_extract_num(&local_70,param_2,local_68,local_64,param_5,param_6,&local_5c,0,9999,4,param_7,
                   &local_60);
    local_68 = local_70;
    local_64 = wStack_6c;
    if (local_60 == 0) {
      if ((int)local_5c < 0) {
        uVar16 = local_5c + 100;
      }
      else {
        uVar16 = local_5c - 0x76c;
      }
      param_9[5] = uVar16;
    }
    break;
  case 0x44:
    iVar5 = *(int *)pcVar3;
    pcVar10 = local_80;
    puVar11 = local_7c;
    goto LAB_0024c5fa;
  default:
    goto switchD_0024c3e2_caseD_45;
  case 0x48:
    uVar19 = 0x17;
    uVar7 = 0;
    goto LAB_0024c638;
  case 0x49:
    uVar19 = 0xc;
    uVar7 = 1;
LAB_0024c638:
    _M_extract_num(&local_70,param_2,local_68,local_64,param_5,param_6,&local_5c,uVar7,uVar19,2,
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
    iVar5 = *(int *)pcVar3;
    puVar11 = &DAT_002eba4a;
    pcVar10 = local_84;
    goto LAB_0024c5fa;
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
    iVar5 = *(int *)pcVar3;
    pcVar10 = local_8c;
    puVar11 = local_88;
LAB_0024c5fa:
    piVar12 = &local_58;
    (**(code **)(iVar5 + 0x2c))(pcVar3,pcVar10,puVar11,piVar12);
    goto LAB_0024c494;
  case 0x58:
    piVar12 = *(int **)(*(int *)(p_Var2 + 8) + 0x10);
    goto LAB_0024c494;
  case 0x5a:
    uVar7 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                      ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_68);
    iVar5 = (**(code **)(*(int *)pcVar3 + 8))(pcVar3,0x100,uVar7);
    if (iVar5 == 0) goto switchD_0024c3e2_caseD_45;
    _M_extract_name(&local_70,param_2,local_68,local_64,param_5,param_6,&local_58,
                    &__timepunct_cache<wchar_t>::_S_timezones,0xe,param_7,&local_60);
    local_68 = local_70;
    local_64 = wStack_6c;
    iVar5 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                      ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_68,
                       (istreambuf_iterator *)&param_5);
    if (((iVar5 == 0) && (local_60 == 0)) && (local_58 == 0)) {
      iVar5 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                        ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_68);
      iVar9 = (**(code **)(*(int *)pcVar3 + 0x28))(pcVar3,0x2d);
      if (iVar5 != iVar9) {
        iVar5 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                          ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_68);
        iVar9 = (**(code **)(*(int *)pcVar3 + 0x28))(pcVar3,0x2b);
        if (iVar5 != iVar9) break;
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
    iVar5 = *(int *)(p_Var2 + 8);
    local_58 = *(int *)(iVar5 + 0x48);
    local_54 = *(undefined4 *)(iVar5 + 0x4c);
    local_50 = *(undefined4 *)(iVar5 + 0x50);
    local_4c = *(undefined4 *)(iVar5 + 0x54);
    local_48 = *(undefined4 *)(iVar5 + 0x58);
    local_44 = *(undefined4 *)(iVar5 + 0x5c);
    local_40 = *(undefined4 *)(iVar5 + 0x60);
LAB_0024c4de:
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
    iVar5 = *(int *)(p_Var2 + 8);
    local_58 = *(int *)(iVar5 + 0x94);
    local_54 = *(undefined4 *)(iVar5 + 0x98);
    local_50 = *(undefined4 *)(iVar5 + 0x9c);
    local_4c = *(undefined4 *)(iVar5 + 0xa0);
    local_48 = *(undefined4 *)(iVar5 + 0xa4);
    local_44 = *(undefined4 *)(iVar5 + 0xa8);
    local_40 = *(undefined4 *)(iVar5 + 0xac);
    local_3c = *(undefined4 *)(iVar5 + 0xb0);
    local_38 = *(undefined4 *)(iVar5 + 0xb4);
    local_34 = *(undefined4 *)(iVar5 + 0xb8);
    local_30 = *(undefined4 *)(iVar5 + 0xbc);
    local_2c = *(undefined4 *)(iVar5 + 0xc0);
LAB_0024c55e:
    _M_extract_name(&local_70,param_2,local_68,local_64,param_5,param_6,&local_5c,&local_58,0xc,
                    param_7,&local_60);
    local_68 = local_70;
    local_64 = wStack_6c;
    if (local_60 == 0) {
      param_9[4] = local_5c;
    }
    break;
  case 99:
    piVar12 = *(int **)(*(int *)(p_Var2 + 8) + 0x18);
    goto LAB_0024c494;
  case 100:
    _M_extract_num(&local_70,param_2,local_68,local_64,param_5,param_6,&local_5c,1,0x1f,2,param_7,
                   &local_60);
    goto joined_r0x0024c88a;
  case 0x65:
    uVar7 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                      ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_68);
    iVar5 = (**(code **)(*(int *)pcVar3 + 8))(pcVar3,0x2000,uVar7);
    if (iVar5 == 0) {
      _M_extract_num(&local_70,param_2,local_68,local_64,param_5,param_6,&local_5c,10,0x1f,2,param_7
                     ,&local_60);
    }
    else {
      puVar8 = (undefined4 *)
               istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::operator++
                         ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_68);
      _M_extract_num(&local_70,param_2,*puVar8,puVar8[1],param_5,param_6,&local_5c,1,9,1,param_7,
                     &local_60);
    }
joined_r0x0024c88a:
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
    uVar7 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                      ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_68);
    iVar5 = (**(code **)(*(int *)pcVar3 + 0x30))(pcVar3,uVar7,0);
    if (iVar5 != 10) goto switchD_0024c3e2_caseD_45;
LAB_0024c8a8:
    istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::operator++
              ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_68);
    break;
  case 0x74:
    uVar7 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                      ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_68);
    iVar5 = (**(code **)(*(int *)pcVar3 + 0x30))(pcVar3,uVar7,0);
    if (iVar5 == 9) goto LAB_0024c8a8;
    goto switchD_0024c3e2_caseD_45;
  case 0x78:
    piVar12 = *(int **)(*(int *)(p_Var2 + 8) + 8);
LAB_0024c494:
    _M_extract_via_format
              (&local_70,param_2,local_68,local_64,param_5,param_6,param_7,&local_60,param_9,piVar12
              );
    local_68 = local_70;
    local_64 = wStack_6c;
  }
LAB_0024c4b2:
  uVar16 = uVar18 + 1;
  goto joined_r0x0024c2d0;
code_r0x0024c34e:
  wVar15 = __s[uVar16];
  wVar6 = local_64;
  wVar13 = L'\xffffffff';
  if ((local_68 != (int *)0x0) && (wVar13 = local_64, local_64 == L'\xffffffff')) {
    if ((wchar_t *)local_68[2] < (wchar_t *)local_68[3]) {
      wVar13 = *(wchar_t *)local_68[2];
    }
    else {
      wVar13 = (**(code **)(*local_68 + 0x24))();
    }
    wVar6 = wVar13;
    if (wVar13 == L'\xffffffff') {
      local_68 = (int *)0x0;
      wVar6 = local_64;
    }
  }
  local_64 = wVar6;
  uVar16 = uVar18;
  if (wVar15 == wVar13) {
    istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::operator++
              ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_68);
  }
  else {
    local_60 = local_60 | 4;
  }
  goto joined_r0x0024c2d0;
switchD_0024c3e2_caseD_45:
  local_60 = local_60 | 4;
  goto LAB_0024c4b2;
}
