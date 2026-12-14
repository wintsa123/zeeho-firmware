// 功能：实现 _M_insert_int<long>：设置、写入或发送数据；调用 std::ostreambuf_iterator<char, std::char_traits<char> > >::_M_insert_int<long>、std::ostreambuf_iterator<char,std::char_traits<char>>>::_M_insert_int<long>、locale::id::_M_id、operator_new、_M_cache，操作全局量 PTR____numpunct_cac…
// 名称：_M_insert_int<long>
// 地址：0x41cf5bf0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x41cf5c76 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* std::ostreambuf_iterator<char, std::char_traits<char> > std::num_put<char,
   std::ostreambuf_iterator<char, std::char_traits<char> >
   >::_M_insert_int<long>(std::ostreambuf_iterator<char, std::char_traits<char> >, std::ios_base&,
   char, long) const */

undefined4 *
std::num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::_M_insert_int<long>
          (undefined4 *param_1,
          num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>> *param_2,int *param_3,
          uint param_4,ios_base *param_5,byte param_6,int param_7)

{
  char cVar1;
  int iVar2;
  num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>> *pnVar3;
  int *piVar4;
  _Impl *p_Var5;
  __numpunct_cache<char> *this;
  _Impl *this_00;
  char *pcVar6;
  uint uVar7;
  undefined1 uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  uint *puVar16;
  uint *puVar17;
  uint local_70 [4];
  undefined1 auStack_5e [18];
  undefined1 auStack_4c [8];
  uint local_44;
  num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>> *local_40;
  int local_3c;
  int *local_38;
  uint local_34;
  int local_2c [2];

  local_44 = (uint)param_6;
  local_40 = param_2;
  local_38 = param_3;
  local_34 = param_4;
  p_Var5 = (_Impl *)locale::id::_M_id((id *)&numpunct<char>::id);
  iVar12 = *(int *)(*(int *)(param_5 + 0x6c) + 0xc);
  iVar9 = *(int *)(iVar12 + (int)p_Var5 * 4);
  this_00 = p_Var5;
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
    __numpunct_cache<char>::_M_cache(this,(locale *)(param_5 + 0x6c));
    this_00 = *(_Impl **)(param_5 + 0x6c);
    locale::_Impl::_M_install_cache(this_00,(facet *)this,(uint)p_Var5);
    iVar9 = *(int *)(iVar12 + (int)p_Var5 * 4);
  }
  uVar11 = *(uint *)(param_5 + 0xc);
  local_3c = iVar9 + 0x26;
  puVar16 = local_70;
  puVar17 = local_70;
  uVar13 = uVar11 & 0x4a;
  uVar10 = (uint)(uVar13 != 0x40 && uVar13 != 8);
  if (param_7 < 1) {
    uVar7 = uVar10;
  }
  else {
    uVar7 = 0;
  }
  if (uVar7 == 0) {
    iVar12 = param_7;
  }
  else {
    iVar12 = -param_7;
  }
  local_70[0] = uVar10;
  local_2c[0] = __int_to_char<char,unsigned_long>(this_00,iVar12,local_3c,uVar11);
  puVar15 = auStack_4c + -local_2c[0];
  if (*(char *)(iVar9 + 0x10) == '\0') {
    if (uVar10 == 0) goto LAB_41cf5d60;
LAB_41cf5c92:
    puVar17 = puVar16;
    if (param_7 < 0) {
      iVar12 = local_2c[0] + 1;
      local_2c[0] = iVar12;
      puVar15[-1] = *(undefined1 *)(iVar9 + 0x26);
      puVar14 = puVar15 + -1;
      goto LAB_41cf5c9c;
    }
    iVar12 = local_2c[0];
    puVar14 = puVar15;
    if ((uVar11 & 0x800) == 0) goto LAB_41cf5c9c;
    iVar12 = local_2c[0] + 1;
    puVar14 = puVar15 + -1;
    local_2c[0] = iVar12;
    *puVar14 = *(undefined1 *)(iVar9 + 0x27);
    iVar9 = *(int *)(param_5 + 8);
    if (iVar9 <= iVar12) goto LAB_41cf5ca2;
  }
  else {
    cVar1 = *(char *)(iVar9 + 0x25);
    uVar7 = *(uint *)(iVar9 + 0xc);
    pcVar6 = *(char **)(iVar9 + 8);
    iVar12 = -(local_2c[0] * 2 + 9U & 0xfffffff8);
    puVar17 = (uint *)((int)local_70 + iVar12);
    puVar16 = (uint *)((int)local_70 + iVar12);
    *(undefined1 **)((int)local_70 + iVar12 + 8) = puVar15;
    puVar15 = auStack_5e + iVar12;
    *(int **)((int)local_70 + iVar12 + 0xc) = local_2c;
    *(ios_base **)((int)local_70 + iVar12) = param_5;
    pnVar3 = local_40;
    *(undefined1 **)((int)local_70 + iVar12 + 4) = puVar15;
    _M_group_int(pnVar3,pcVar6,uVar7,cVar1,*(ios_base **)((int)local_70 + iVar12),
                 *(char **)((int)local_70 + iVar12 + 4),*(char **)((int)local_70 + iVar12 + 8),
                 *(int **)((int)local_70 + iVar12 + 0xc));
    if (uVar10 != 0) goto LAB_41cf5c92;
LAB_41cf5d60:
    iVar12 = local_2c[0];
    puVar14 = puVar15;
    if (((uint)(param_7 != 0) & uVar11 >> 9) != 0) {
      if (uVar13 == 0x40) {
        iVar12 = local_2c[0] + 1;
        puVar14 = puVar15 + -1;
        local_2c[0] = iVar12;
        *puVar14 = *(undefined1 *)(iVar9 + 0x2a);
      }
      else {
        iVar12 = local_2c[0] + 2;
        puVar14 = puVar15 + -2;
        local_2c[0] = iVar12;
        puVar15[-1] = *(undefined1 *)((local_3c - ((int)(uVar11 << 0x11) >> 0x1f)) + 2);
        *puVar14 = *(undefined1 *)(iVar9 + 0x2a);
      }
    }
LAB_41cf5c9c:
    iVar9 = *(int *)(param_5 + 8);
    puVar16 = puVar17;
    if (iVar9 <= iVar12) goto LAB_41cf5ca2;
  }
  pnVar3 = local_40;
  uVar10 = local_44;
  iVar2 = -(iVar9 + 7U & 0xfffffff8);
  *(undefined1 **)((int)puVar16 + iVar2 + 4) = puVar14;
  *(int **)((int)puVar16 + iVar2 + 8) = local_2c;
  *(undefined1 **)((int)puVar16 + iVar2) = (undefined1 *)((int)puVar16 + iVar2 + 0x10);
  _M_pad(pnVar3,(char)uVar10,iVar9,param_5,*(char **)((int)puVar16 + iVar2),
         *(char **)((int)puVar16 + iVar2 + 4),*(int **)((int)puVar16 + iVar2 + 8));
  iVar12 = local_2c[0];
  puVar14 = (undefined1 *)((int)puVar16 + iVar2 + 0x10);
LAB_41cf5ca2:
  piVar4 = local_38;
  uVar8 = (undefined1)local_34;
  *(undefined4 *)(param_5 + 8) = 0;
  if (((local_34 & 0xff) == 0) &&
     (local_3c = iVar12, iVar9 = (**(code **)(*local_38 + 0x30))(local_38,puVar14),
     local_3c != iVar9)) {
    uVar8 = 1;
  }
  *param_1 = piVar4;
  *(undefined1 *)(param_1 + 1) = uVar8;
  return param_1;
}
