// 功能：实现 _M_insert_float<long_double>：设置、写入或发送数据；调用 std::char_traits<wchar_t> > >::_M_insert_float<long double>、std::char_traits<wchar_t>>>:: _M_insert_float<long_double>、locale::id::_M_id、operator_new、_M_cache，操作全局量 PTR____numpunct_cache_41d63ee0、LAB_41d10428，根据…
// 名称：_M_insert_float<long_double>
// 地址：0x41d10330
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> > std::num_put<wchar_t,
   std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> > >::_M_insert_float<long
   double>(std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&, wchar_t,
   char, long double) const */

undefined4 *
std::num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
_M_insert_float<long_double>
          (undefined4 *param_1,
          num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>> *param_2,
          int *param_3,undefined4 param_4,ios_base *param_5,wchar_t param_6,char param_7)

{
  num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>> *this;
  int *piVar1;
  uint uVar2;
  ctype *pcVar3;
  void *pvVar4;
  size_t sVar5;
  __locale_struct *p_Var6;
  undefined4 *puVar7;
  __numpunct_cache<wchar_t> *this_00;
  char *pcVar8;
  undefined4 *puVar9;
  wchar_t wVar10;
  char cVar11;
  int iVar12;
  size_t sVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  int iVar16;
  int iVar17;
  undefined4 *puVar18;
  undefined8 *puVar19;
  bool bVar20;
  undefined8 in_d0;
  undefined8 local_a0 [2];
  char local_90 [52];
  int local_5c;
  num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>> *local_58;
  ios_base *local_54;
  int *local_50;
  undefined4 local_4c;
  size_t local_48;
  __locale_struct *local_44;
  char acStack_40 [20];

  local_54 = param_5 + 0x6c;
  local_58 = param_2;
  local_50 = param_3;
  local_4c = param_4;
  uVar2 = locale::id::_M_id((id *)&numpunct<wchar_t>::id);
  iVar16 = *(int *)(*(int *)(param_5 + 0x6c) + 0xc);
  iVar12 = *(int *)(iVar16 + uVar2 * 4);
  if (iVar12 == 0) {
    this_00 = operator_new(0x128);
    *(undefined4 *)(this_00 + 4) = 0;
    *(undefined4 *)(this_00 + 8) = 0;
    *(undefined4 *)(this_00 + 0xc) = 0;
    *(undefined ***)this_00 = &PTR____numpunct_cache_41d63ee0;
    this_00[0x10] = (__numpunct_cache<wchar_t>)0x0;
    *(undefined4 *)(this_00 + 0x14) = 0;
    *(undefined4 *)(this_00 + 0x18) = 0;
    *(undefined4 *)(this_00 + 0x1c) = 0;
    *(undefined4 *)(this_00 + 0x20) = 0;
    *(undefined4 *)(this_00 + 0x24) = 0;
    *(undefined4 *)(this_00 + 0x28) = 0;
    this_00[0x124] = (__numpunct_cache<wchar_t>)0x0;
    __numpunct_cache<wchar_t>::_M_cache(this_00,(locale *)local_54);
    locale::_Impl::_M_install_cache(*(_Impl **)(param_5 + 0x6c),(facet *)this_00,uVar2);
    iVar12 = *(int *)(iVar16 + uVar2 * 4);
  }
  iVar16 = *(int *)(param_5 + 4);
  if (iVar16 < 0) {
    iVar16 = 6;
  }
  __num_base::_S_format_float(param_5,acStack_40,param_7);
  puVar19 = local_a0;
  pcVar8 = local_90;
  if ((*(uint *)(param_5 + 0xc) & 0x104) == 0x104) {
    local_44 = (__locale_struct *)locale::facet::_S_get_c_locale();
    local_a0[0] = in_d0;
    local_48 = __convert_from_v(&local_44,pcVar8,0x2d,acStack_40);
    if (0x2c < (int)local_48) {
      iVar17 = local_48 + 1;
      iVar16 = -(local_48 + 8 & 0xfffffff8);
      puVar19 = (undefined8 *)((int)local_a0 + iVar16);
      p_Var6 = (__locale_struct *)locale::facet::_S_get_c_locale();
      pcVar8 = local_90 + iVar16;
      *(undefined8 *)((int)local_a0 + iVar16) = in_d0;
      local_44 = p_Var6;
      local_48 = __convert_from_v(&local_44,pcVar8,iVar17,acStack_40);
    }
  }
  else {
    local_44 = (__locale_struct *)locale::facet::_S_get_c_locale();
    local_a0[0] = CONCAT44(local_a0[0]._4_4_,iVar16);
    local_48 = __convert_from_v(&local_44,pcVar8,0x2d,acStack_40);
    puVar19 = local_a0;
    if (0x2c < (int)local_48) {
      local_5c = local_48 + 1;
      iVar17 = -(local_48 + 8 & 0xfffffff8);
      puVar19 = (undefined8 *)((int)local_a0 + iVar17);
      p_Var6 = (__locale_struct *)locale::facet::_S_get_c_locale();
      pcVar8 = local_90 + iVar17;
      *(undefined8 *)((int)local_a0 + iVar17 + 8) = in_d0;
      *(int *)((int)local_a0 + iVar17) = iVar16;
      local_44 = p_Var6;
      local_48 = __convert_from_v(&local_44,pcVar8,local_5c,acStack_40);
    }
  }
  pcVar3 = use_facet<std::ctype<wchar_t>>((locale *)local_54);
  iVar16 = -(local_48 * 4 + 7 & 0xfffffff8);
  puVar9 = (undefined4 *)((int)puVar19 + iVar16);
  puVar14 = (undefined4 *)((int)puVar19 + iVar16 + 0x10);
  (**(code **)(*(int *)pcVar3 + 0x2c))(pcVar3,pcVar8,pcVar8 + local_48,puVar14);
  sVar13 = local_48;
  if (local_48 == 0) {
    if (*(char *)(iVar12 + 0x10) == '\0') goto LAB_41d10428;
    puVar7 = (undefined4 *)0x0;
LAB_41d1049a:
    puVar9 = (undefined4 *)((int)puVar19 + sVar13 * -8 + iVar16);
    bVar20 = (*pcVar8 - 0x2bU & 0xfd) == 0;
    puVar15 = puVar9 + 4;
    puVar18 = puVar15;
    if (bVar20) {
      local_48 = sVar13 - 1;
      *puVar15 = *puVar14;
      puVar18 = puVar9 + 5;
      puVar14 = (undefined4 *)((int)puVar19 + iVar16 + 0x14);
    }
    pcVar8 = *(char **)(iVar12 + 8);
    uVar2 = *(uint *)(iVar12 + 0xc);
    wVar10 = *(wchar_t *)(iVar12 + 0x28);
    *puVar9 = puVar7;
    puVar9[3] = &local_48;
    puVar9[1] = puVar18;
    puVar9[2] = puVar14;
    _M_group_float(local_58,pcVar8,uVar2,wVar10,(wchar_t *)*puVar9,(wchar_t *)puVar9[1],
                   (wchar_t *)puVar9[2],(int *)puVar9[3]);
    sVar13 = bVar20 + local_48;
    iVar12 = *(int *)(param_5 + 8);
    local_48 = sVar13;
    if (iVar12 <= (int)sVar13) goto LAB_41d1042e;
  }
  else {
    pvVar4 = memchr(pcVar8,0x2e,local_48);
    if (pvVar4 != (void *)0x0) {
      cVar11 = *(char *)(iVar12 + 0x10);
      puVar14[(int)pvVar4 - (int)pcVar8] = *(undefined4 *)(iVar12 + 0x24);
      puVar7 = puVar14 + ((int)pvVar4 - (int)pcVar8);
      if (cVar11 == '\0') goto LAB_41d10428;
      goto LAB_41d1049a;
    }
    if ((*(char *)(iVar12 + 0x10) != '\0') &&
       ((puVar7 = (undefined4 *)0x0, (int)sVar13 < 3 ||
        (((byte)pcVar8[1] < 0x3a && (0x2f < (byte)pcVar8[1] && (byte)pcVar8[2] - 0x30 < 10))))))
    goto LAB_41d1049a;
LAB_41d10428:
    iVar12 = *(int *)(param_5 + 8);
    puVar15 = puVar14;
    if (iVar12 <= (int)sVar13) goto LAB_41d1042e;
  }
  this = local_58;
  iVar16 = -(iVar12 * 4 + 7U & 0xfffffff8);
  *(undefined4 **)((int)puVar9 + iVar16 + 4) = puVar15;
  *(size_t **)((int)puVar9 + iVar16 + 8) = &local_48;
  *(undefined4 **)((int)puVar9 + iVar16) = (undefined4 *)((int)puVar9 + iVar16 + 0x10);
  _M_pad(this,param_6,iVar12,param_5,*(wchar_t **)((int)puVar9 + iVar16),
         *(wchar_t **)((int)puVar9 + iVar16 + 4),*(int **)((int)puVar9 + iVar16 + 8));
  sVar13 = local_48;
  puVar15 = (undefined4 *)((int)puVar9 + iVar16 + 0x10);
LAB_41d1042e:
  piVar1 = local_50;
  cVar11 = (char)local_4c;
  *(undefined4 *)(param_5 + 8) = 0;
  if (((char)local_4c == '\0') &&
     (sVar5 = (**(code **)(*local_50 + 0x30))(local_50,puVar15,sVar13), sVar5 != sVar13)) {
    cVar11 = '\x01';
  }
  *param_1 = piVar1;
  *(char *)(param_1 + 1) = cVar11;
  return param_1;
}
