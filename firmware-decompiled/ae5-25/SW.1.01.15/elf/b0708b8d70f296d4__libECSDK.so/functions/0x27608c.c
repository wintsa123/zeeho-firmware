// 功能：实现 _M_insert_float<long_double>：设置、写入或发送数据；调用 std::char_traits<wchar_t> > >::_M_insert_float<long double>、std::char_traits<wchar_t>>>:: _M_insert_float<long_double>、operator、__num_base::_S_format_float、locale::facet::_S_get_c_locale，操作全局量 LAB_00276146、LAB_0…
// 名称：_M_insert_float<long_double>
// 地址：0x27608c
// 组件：libECSDK.so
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
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>> *this;
  int *piVar5;
  int iVar6;
  ctype *pcVar7;
  size_t sVar8;
  void *pvVar9;
  __locale_struct *p_Var10;
  undefined4 *puVar11;
  char *pcVar12;
  uint uVar13;
  wchar_t wVar14;
  char cVar15;
  int iVar16;
  undefined4 *puVar17;
  size_t sVar18;
  undefined8 *puVar19;
  undefined1 *puVar20;
  bool bVar21;
  undefined8 in_d0;
  undefined8 local_b0 [2];
  char local_a0 [60];
  int local_64;
  __locale_struct **local_60;
  num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>> *local_5c;
  int *local_58;
  undefined4 local_54;
  __use_cache<std::__numpunct_cache<wchar_t>> a_Stack_4c [4];
  size_t local_48;
  __locale_struct *local_44;
  char acStack_40 [20];

  local_5c = param_2;
  local_58 = param_3;
  local_54 = param_4;
  iVar6 = __use_cache<std::__numpunct_cache<wchar_t>>::operator()
                    (a_Stack_4c,(locale *)(param_5 + 0x6c));
  iVar16 = *(int *)(param_5 + 4);
  if (iVar16 < 0) {
    iVar16 = 6;
  }
  __num_base::_S_format_float(param_5,acStack_40,param_7);
  puVar19 = local_b0;
  pcVar12 = local_a0;
  if ((*(uint *)(param_5 + 0xc) & 0x104) == 0x104) {
    local_44 = (__locale_struct *)locale::facet::_S_get_c_locale();
    local_b0[0] = in_d0;
    local_48 = __convert_from_v(&local_44,pcVar12,0x2d,acStack_40);
    if (0x2c < (int)local_48) {
      local_60 = (__locale_struct **)(local_48 + 1);
      iVar16 = -(local_48 + 0xf & 0xfffffff8);
      puVar19 = (undefined8 *)((int)local_b0 + iVar16);
      pcVar12 = local_a0 + iVar16;
      p_Var10 = (__locale_struct *)locale::facet::_S_get_c_locale();
      *(undefined8 *)((int)local_b0 + iVar16) = in_d0;
      local_44 = p_Var10;
      local_48 = __convert_from_v(&local_44,pcVar12,(int)local_60,acStack_40);
    }
  }
  else {
    local_44 = (__locale_struct *)locale::facet::_S_get_c_locale();
    local_b0[0] = CONCAT44(local_b0[0]._4_4_,iVar16);
    local_60 = &local_44;
    local_48 = __convert_from_v(local_60,pcVar12,0x2d,acStack_40);
    puVar19 = local_b0;
    if (0x2c < (int)local_48) {
      local_64 = local_48 + 1;
      iVar2 = -(local_48 + 0xf & 0xfffffff8);
      puVar19 = (undefined8 *)((int)local_b0 + iVar2);
      pcVar12 = local_a0 + iVar2;
      p_Var10 = (__locale_struct *)locale::facet::_S_get_c_locale();
      *(undefined8 *)((int)local_b0 + iVar2 + 8) = in_d0;
      iVar4 = local_64;
      local_44 = p_Var10;
      *(int *)((int)local_b0 + iVar2) = iVar16;
      local_48 = __convert_from_v(local_60,pcVar12,iVar4,acStack_40);
    }
  }
  pcVar7 = use_facet<std::ctype<wchar_t>>((locale *)(param_5 + 0x6c));
  iVar16 = -(local_48 * 4 + 0xe & 0xfffffff8);
  puVar20 = (undefined1 *)((int)puVar19 + iVar16);
  puVar1 = (undefined4 *)((int)puVar19 + iVar16 + 0x10);
  (**(code **)(*(int *)pcVar7 + 0x2c))(pcVar7,pcVar12,pcVar12 + local_48,puVar1);
  sVar18 = local_48;
  if (local_48 == 0) {
    if (*(char *)(iVar6 + 0x10) == '\0') goto LAB_00276146;
LAB_002762ac:
    puVar11 = (undefined4 *)0x0;
LAB_002761a4:
    iVar2 = -(sVar18 * 8 + 8);
    puVar20 = (undefined1 *)((int)puVar19 + iVar2 + iVar16);
    bVar21 = (*pcVar12 - 0x2bU & 0xfd) == 0;
    puVar17 = (undefined4 *)((int)puVar19 + iVar2 + iVar16 + 0x10);
    puVar3 = puVar17;
    if (bVar21) {
      local_48 = sVar18 - 1;
      *puVar17 = *puVar1;
      puVar3 = (undefined4 *)((int)puVar19 + iVar2 + iVar16 + 0x14);
      puVar1 = (undefined4 *)((int)puVar19 + iVar16 + 0x14);
    }
    wVar14 = *(wchar_t *)(iVar6 + 0x28);
    pcVar12 = *(char **)(iVar6 + 8);
    uVar13 = *(uint *)(iVar6 + 0xc);
    *(undefined4 **)((int)puVar19 + iVar2 + iVar16) = puVar11;
    *(undefined4 **)((int)puVar19 + iVar2 + iVar16 + 4) = puVar3;
    *(undefined4 **)((int)puVar19 + iVar2 + iVar16 + 8) = puVar1;
    *(size_t **)((int)puVar19 + iVar2 + iVar16 + 0xc) = &local_48;
    _M_group_float(local_5c,pcVar12,uVar13,wVar14,*(wchar_t **)((int)puVar19 + iVar2 + iVar16),
                   *(wchar_t **)((int)puVar19 + iVar2 + iVar16 + 4),
                   *(wchar_t **)((int)puVar19 + iVar2 + iVar16 + 8),
                   *(int **)((int)puVar19 + iVar2 + iVar16 + 0xc));
    iVar6 = *(int *)(param_5 + 8);
    sVar18 = bVar21 + local_48;
    local_48 = sVar18;
    if (iVar6 <= (int)sVar18) goto LAB_0027614c;
  }
  else {
    pvVar9 = memchr(pcVar12,0x2e,local_48);
    cVar15 = *(char *)(iVar6 + 0x10);
    if (pvVar9 == (void *)0x0) {
      if (cVar15 != '\0') {
        if ((int)sVar18 < 3) goto LAB_002762ac;
        if (((byte)pcVar12[1] < 0x3a) && (0x2f < (byte)pcVar12[1] && (byte)pcVar12[2] - 0x30 < 10))
        {
          puVar11 = (undefined4 *)0x0;
          goto LAB_002761a4;
        }
      }
    }
    else {
      puVar11 = puVar1 + ((int)pvVar9 - (int)pcVar12);
      puVar1[(int)pvVar9 - (int)pcVar12] = *(undefined4 *)(iVar6 + 0x24);
      if (cVar15 != '\0') goto LAB_002761a4;
    }
LAB_00276146:
    iVar6 = *(int *)(param_5 + 8);
    puVar17 = puVar1;
    if (iVar6 <= (int)sVar18) goto LAB_0027614c;
  }
  this = local_5c;
  iVar16 = -(iVar6 * 4 + 0xeU & 0xfffffff8);
  *(undefined4 **)(puVar20 + iVar16 + 4) = puVar17;
  *(size_t **)(puVar20 + iVar16 + 8) = &local_48;
  *(undefined1 **)(puVar20 + iVar16) = puVar20 + iVar16 + 0x10;
  _M_pad(this,param_6,iVar6,param_5,*(wchar_t **)(puVar20 + iVar16),
         *(wchar_t **)(puVar20 + iVar16 + 4),*(int **)(puVar20 + iVar16 + 8));
  puVar17 = (undefined4 *)(puVar20 + iVar16 + 0x10);
  sVar18 = local_48;
LAB_0027614c:
  piVar5 = local_58;
  cVar15 = (char)local_54;
  *(undefined4 *)(param_5 + 8) = 0;
  if (((char)local_54 == '\0') &&
     (sVar8 = (**(code **)(*local_58 + 0x30))(local_58,puVar17,sVar18), sVar8 != sVar18)) {
    cVar15 = '\x01';
  }
  *param_1 = piVar5;
  *(char *)(param_1 + 1) = cVar15;
  return param_1;
}
