// 功能：实现 _M_insert_float<long_double>：设置、写入或发送数据；调用 std::char_traits<char> > >::_M_insert_float<long double>、std::ostreambuf_iterator<char,std::char_traits<char>>>:: _M_insert_float<long_double>、locale::id::_M_id、operator_new、_M_cache，操作全局量 PTR____numpunct_cache_…
// 名称：_M_insert_float<long_double>
// 地址：0x41cf5814
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ostreambuf_iterator<char, std::char_traits<char> > std::num_put<char,
   std::ostreambuf_iterator<char, std::char_traits<char> > >::_M_insert_float<long
   double>(std::ostreambuf_iterator<char, std::char_traits<char> >, std::ios_base&, char, char, long
   double) const */

undefined4 *
std::num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::
_M_insert_float<long_double>
          (undefined4 *param_1,
          num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>> *param_2,int *param_3,
          undefined4 param_4,ios_base *param_5,byte param_6,char param_7)

{
  num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>> *this;
  int iVar1;
  int *piVar2;
  uint uVar3;
  ctype *this_00;
  void *pvVar4;
  undefined1 *puVar5;
  size_t sVar6;
  __locale_struct *p_Var7;
  __numpunct_cache<char> *this_01;
  char *pcVar8;
  char *pcVar9;
  char cVar10;
  int iVar11;
  size_t __n;
  undefined1 *__dest;
  undefined1 *puVar12;
  int iVar13;
  undefined1 *puVar14;
  undefined8 *puVar15;
  undefined1 *puVar16;
  bool bVar17;
  undefined8 in_d0;
  undefined8 local_a8 [2];
  char local_98 [48];
  char *local_68;
  uint local_64;
  uint local_60;
  num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>> *local_5c;
  int local_58;
  undefined4 *local_54;
  int *local_50;
  undefined4 local_4c;
  size_t local_48;
  __locale_struct *local_44;
  char acStack_40 [20];

  local_64 = (uint)param_6;
  local_5c = param_2;
  local_54 = param_1;
  local_50 = param_3;
  local_4c = param_4;
  uVar3 = locale::id::_M_id((id *)&numpunct<char>::id);
  iVar11 = *(int *)(*(int *)(param_5 + 0x6c) + 0xc);
  local_58 = *(int *)(iVar11 + uVar3 * 4);
  if (local_58 == 0) {
    this_01 = operator_new(0x68);
    *(undefined4 *)(this_01 + 4) = 0;
    *(undefined4 *)(this_01 + 8) = 0;
    *(undefined4 *)(this_01 + 0xc) = 0;
    *(undefined ***)this_01 = &PTR____numpunct_cache_41d63ed0;
    this_01[0x10] = (__numpunct_cache<char>)0x0;
    *(undefined4 *)(this_01 + 0x14) = 0;
    *(undefined4 *)(this_01 + 0x18) = 0;
    *(undefined4 *)(this_01 + 0x1c) = 0;
    *(undefined4 *)(this_01 + 0x20) = 0;
    *(undefined2 *)(this_01 + 0x24) = 0;
    this_01[100] = (__numpunct_cache<char>)0x0;
    __numpunct_cache<char>::_M_cache(this_01,(locale *)(param_5 + 0x6c));
    locale::_Impl::_M_install_cache(*(_Impl **)(param_5 + 0x6c),(facet *)this_01,uVar3);
    local_58 = *(int *)(iVar11 + uVar3 * 4);
  }
  iVar11 = *(int *)(param_5 + 4);
  if (iVar11 < 0) {
    iVar11 = 6;
  }
  __num_base::_S_format_float(param_5,acStack_40,param_7);
  puVar15 = local_a8;
  pcVar8 = local_98;
  if ((*(uint *)(param_5 + 0xc) & 0x104) == 0x104) {
    local_44 = (__locale_struct *)locale::facet::_S_get_c_locale();
    local_a8[0] = in_d0;
    local_48 = __convert_from_v(&local_44,pcVar8,0x2d,acStack_40);
    if (0x2c < (int)local_48) {
      iVar13 = local_48 + 1;
      iVar11 = -(local_48 + 8 & 0xfffffff8);
      puVar15 = (undefined8 *)((int)local_a8 + iVar11);
      p_Var7 = (__locale_struct *)locale::facet::_S_get_c_locale();
      pcVar8 = local_98 + iVar11;
      *(undefined8 *)((int)local_a8 + iVar11) = in_d0;
      local_44 = p_Var7;
      local_48 = __convert_from_v(&local_44,pcVar8,iVar13,acStack_40);
    }
  }
  else {
    local_44 = (__locale_struct *)locale::facet::_S_get_c_locale();
    local_a8[0] = CONCAT44(local_a8[0]._4_4_,iVar11);
    local_48 = __convert_from_v(&local_44,pcVar8,0x2d,acStack_40);
    puVar15 = local_a8;
    if (0x2c < (int)local_48) {
      local_60 = local_48 + 1;
      iVar13 = -(local_48 + 8 & 0xfffffff8);
      puVar15 = (undefined8 *)((int)local_a8 + iVar13);
      p_Var7 = (__locale_struct *)locale::facet::_S_get_c_locale();
      pcVar8 = local_98 + iVar13;
      *(undefined8 *)((int)local_a8 + iVar13 + 8) = in_d0;
      uVar3 = local_60;
      *(int *)((int)local_a8 + iVar13) = iVar11;
      local_44 = p_Var7;
      local_48 = __convert_from_v(&local_44,pcVar8,uVar3,acStack_40);
    }
  }
  this_00 = use_facet<std::ctype<char>>((locale *)(param_5 + 0x6c));
  __n = local_48;
  pcVar9 = pcVar8 + local_48;
  iVar11 = -(local_48 + 7 & 0xfffffff8);
  puVar16 = (undefined1 *)((int)puVar15 + iVar11);
  __dest = (undefined1 *)((int)puVar15 + iVar11 + 0x10);
  local_60 = (uint)((int)puVar15 + iVar11 + 0x17) >> 3;
  if (this_00[0x1c] == (ctype)0x1) {
    if (pcVar9 != pcVar8) {
      memcpy(__dest,pcVar8,local_48);
    }
  }
  else {
    if (this_00[0x1c] == (ctype)0x0) {
      local_68 = pcVar9;
      ctype<char>::_M_widen_init((ctype<char> *)this_00);
      pcVar9 = local_68;
    }
    if (*(code **)(*(int *)this_00 + 0x1c) == ctype<char>::do_widen) {
      if (pcVar9 != pcVar8) {
        memcpy(__dest,pcVar8,__n);
        __n = local_48;
        goto LAB_41cf590a;
      }
    }
    else {
      (**(code **)(*(int *)this_00 + 0x1c))(this_00,pcVar8,pcVar9,__dest);
    }
    __n = local_48;
  }
LAB_41cf590a:
  if (__n == 0) {
    if (*(char *)(local_58 + 0x10) == '\0') goto LAB_41cf5936;
    puVar5 = (undefined1 *)0x0;
LAB_41cf59a8:
    iVar1 = local_58;
    bVar17 = (*pcVar8 - 0x2bU & 0xfd) == 0;
    iVar13 = -(__n * 2 + 7 & 0xfffffff8);
    puVar16 = (undefined1 *)((int)puVar15 + iVar13 + iVar11);
    puVar12 = (undefined1 *)((int)puVar15 + iVar13 + iVar11 + 0x10);
    puVar14 = puVar12;
    if (bVar17) {
      local_48 = __n - 1;
      *puVar12 = *__dest;
      puVar14 = (undefined1 *)((int)puVar15 + iVar13 + iVar11 + 0x11);
      __dest = (undefined1 *)((int)puVar15 + iVar11 + 0x11);
    }
    cVar10 = *(char *)(iVar1 + 0x25);
    uVar3 = *(uint *)(iVar1 + 0xc);
    pcVar8 = *(char **)(iVar1 + 8);
    *(undefined1 **)((int)puVar15 + iVar13 + iVar11 + 4) = puVar14;
    *(undefined1 **)((int)puVar15 + iVar13 + iVar11 + 8) = __dest;
    *(undefined1 **)((int)puVar15 + iVar13 + iVar11) = puVar5;
    *(size_t **)((int)puVar15 + iVar13 + iVar11 + 0xc) = &local_48;
    _M_group_float(local_5c,pcVar8,uVar3,cVar10,*(char **)((int)puVar15 + iVar13 + iVar11),
                   *(char **)((int)puVar15 + iVar13 + iVar11 + 4),
                   *(char **)((int)puVar15 + iVar13 + iVar11 + 8),
                   *(int **)((int)puVar15 + iVar13 + iVar11 + 0xc));
    iVar11 = *(int *)(param_5 + 8);
    __n = bVar17 + local_48;
    local_48 = __n;
    if (iVar11 <= (int)__n) goto LAB_41cf593c;
  }
  else {
    pvVar4 = memchr(pcVar8,0x2e,__n);
    if (pvVar4 != (void *)0x0) {
      puVar5 = __dest + ((int)pvVar4 - (int)pcVar8);
      *(undefined1 *)(((int)pvVar4 - (int)pcVar8) + local_60 * 8) = *(undefined1 *)(local_58 + 0x24)
      ;
      if (*(char *)(local_58 + 0x10) == '\0') goto LAB_41cf5936;
      goto LAB_41cf59a8;
    }
    if ((*(char *)(local_58 + 0x10) != '\0') &&
       ((puVar5 = (undefined1 *)0x0, (int)__n < 3 ||
        (((byte)pcVar8[1] < 0x3a && (0x2f < (byte)pcVar8[1] && (byte)pcVar8[2] - 0x30 < 10))))))
    goto LAB_41cf59a8;
LAB_41cf5936:
    iVar11 = *(int *)(param_5 + 8);
    puVar12 = __dest;
    if (iVar11 <= (int)__n) goto LAB_41cf593c;
  }
  this = local_5c;
  uVar3 = local_64;
  iVar13 = -(iVar11 + 7U & 0xfffffff8);
  *(undefined1 **)(puVar16 + iVar13 + 4) = puVar12;
  *(size_t **)(puVar16 + iVar13 + 8) = &local_48;
  *(undefined1 **)(puVar16 + iVar13) = puVar16 + iVar13 + 0x10;
  _M_pad(this,(char)uVar3,iVar11,param_5,*(char **)(puVar16 + iVar13),
         *(char **)(puVar16 + iVar13 + 4),*(int **)(puVar16 + iVar13 + 8));
  __n = local_48;
  puVar12 = puVar16 + iVar13 + 0x10;
LAB_41cf593c:
  piVar2 = local_50;
  cVar10 = (char)local_4c;
  *(undefined4 *)(param_5 + 8) = 0;
  if (((char)local_4c == '\0') &&
     (sVar6 = (**(code **)(*local_50 + 0x30))(local_50,puVar12,__n), __n != sVar6)) {
    cVar10 = '\x01';
  }
  *local_54 = piVar2;
  *(char *)(local_54 + 1) = cVar10;
  return local_54;
}
