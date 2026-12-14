// 功能：实现 _M_insert_int<long_long>：设置、写入或发送数据；调用 std::ostreambuf_iterator<char, std::char_traits<char> > >::_M_insert_int<long long>、std::ostreambuf_iterator<char,std::char_traits<char>>>::_M_insert_int<long_long>、locale::id::_M_id、operator_new、_M_cache，操作全局量 PTR_…
// 名称：_M_insert_int<long_long>
// 地址：0x41cf6224
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x41cf62b6 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* std::ostreambuf_iterator<char, std::char_traits<char> > std::num_put<char,
   std::ostreambuf_iterator<char, std::char_traits<char> > >::_M_insert_int<long
   long>(std::ostreambuf_iterator<char, std::char_traits<char> >, std::ios_base&, char, long long)
   const */

undefined4 *
std::num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::_M_insert_int<long_long>
          (undefined4 *param_1,
          num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>> *param_2,int *param_3,
          uint param_4,ios_base *param_5,byte param_6,int param_7,int param_8)

{
  char cVar1;
  num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>> *pnVar2;
  _Impl *p_Var3;
  __numpunct_cache<char> *this;
  _Impl *this_00;
  char *pcVar4;
  uint uVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int *piVar15;
  int *piVar16;
  int local_80 [4];
  undefined1 auStack_6e [38];
  undefined1 auStack_48 [4];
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
  p_Var3 = (_Impl *)locale::id::_M_id((id *)&numpunct<char>::id);
  iVar12 = *(int *)(*(int *)(param_5 + 0x6c) + 0xc);
  iVar10 = *(int *)(iVar12 + (int)p_Var3 * 4);
  this_00 = p_Var3;
  if (iVar10 == 0) {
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
    locale::_Impl::_M_install_cache(this_00,(facet *)this,(uint)p_Var3);
    iVar10 = *(int *)(iVar12 + (int)p_Var3 * 4);
  }
  uVar13 = *(uint *)(param_5 + 0xc);
  local_80[0] = iVar10 + 0x26;
  piVar15 = local_80;
  piVar16 = local_80;
  uVar14 = uVar13 & 0x4a;
  uVar11 = (uint)(uVar14 != 0x40 && uVar14 != 8);
  uVar5 = uVar11;
  if ((int)(uint)(param_7 == 0) <= param_8) {
    uVar5 = 0;
  }
  if (uVar5 == 0) {
    iVar12 = param_7;
    iVar6 = param_8;
  }
  else {
    iVar12 = -param_7;
    iVar6 = -param_8 - (uint)(param_7 != 0);
  }
  local_80[1] = uVar13;
  local_80[2] = uVar11;
  local_3c = local_80[0];
  local_2c[0] = __int_to_char<char,unsigned_long_long>(this_00,local_80[0],iVar12,iVar6);
  puVar7 = auStack_48 + -local_2c[0];
  if (*(char *)(iVar10 + 0x10) == '\0') {
    if (uVar11 == 0) goto LAB_41cf635a;
LAB_41cf62d0:
    piVar16 = piVar15;
    if (param_8 < 0) {
      iVar12 = local_2c[0] + 1;
      local_2c[0] = iVar12;
      puVar7[-1] = *(undefined1 *)(iVar10 + 0x26);
      puVar8 = puVar7 + -1;
      goto LAB_41cf62e2;
    }
    iVar12 = local_2c[0];
    puVar8 = puVar7;
    if ((uVar13 & 0x800) == 0) goto LAB_41cf62e2;
    iVar12 = local_2c[0] + 1;
    puVar8 = puVar7 + -1;
    local_2c[0] = iVar12;
    *puVar8 = *(undefined1 *)(iVar10 + 0x27);
    iVar10 = *(int *)(param_5 + 8);
    if (iVar10 <= iVar12) goto LAB_41cf62e8;
  }
  else {
    uVar5 = *(uint *)(iVar10 + 0xc);
    cVar1 = *(char *)(iVar10 + 0x25);
    pcVar4 = *(char **)(iVar10 + 8);
    iVar12 = -(local_2c[0] * 2 + 9U & 0xfffffff8);
    piVar16 = (int *)((int)local_80 + iVar12);
    piVar15 = (int *)((int)local_80 + iVar12);
    *(undefined1 **)((int)local_80 + iVar12 + 8) = puVar7;
    puVar7 = auStack_6e + iVar12;
    *(int **)((int)local_80 + iVar12 + 0xc) = local_2c;
    *(ios_base **)((int)local_80 + iVar12) = param_5;
    pnVar2 = local_40;
    *(undefined1 **)((int)local_80 + iVar12 + 4) = puVar7;
    _M_group_int(pnVar2,pcVar4,uVar5,cVar1,*(ios_base **)((int)local_80 + iVar12),
                 *(char **)((int)local_80 + iVar12 + 4),*(char **)((int)local_80 + iVar12 + 8),
                 *(int **)((int)local_80 + iVar12 + 0xc));
    if (uVar11 != 0) goto LAB_41cf62d0;
LAB_41cf635a:
    iVar12 = local_2c[0];
    puVar8 = puVar7;
    if (((uint)(param_7 != 0 || param_8 != 0) & uVar13 >> 9) != 0) {
      if (uVar14 == 0x40) {
        iVar12 = local_2c[0] + 1;
        puVar8 = puVar7 + -1;
        local_2c[0] = iVar12;
        *puVar8 = *(undefined1 *)(iVar10 + 0x2a);
      }
      else {
        iVar12 = local_2c[0] + 2;
        puVar8 = puVar7 + -2;
        local_2c[0] = iVar12;
        puVar7[-1] = *(undefined1 *)((local_3c - ((int)(uVar13 << 0x11) >> 0x1f)) + 2);
        *puVar8 = *(undefined1 *)(iVar10 + 0x2a);
      }
    }
LAB_41cf62e2:
    iVar10 = *(int *)(param_5 + 8);
    piVar15 = piVar16;
    if (iVar10 <= iVar12) goto LAB_41cf62e8;
  }
  pnVar2 = local_40;
  uVar5 = local_44;
  iVar6 = -(iVar10 + 7U & 0xfffffff8);
  *(undefined1 **)((int)piVar15 + iVar6 + 4) = puVar8;
  *(undefined1 **)((int)piVar15 + iVar6) = (undefined1 *)((int)piVar15 + iVar6 + 0x10);
  *(int **)((int)piVar15 + iVar6 + 8) = local_2c;
  _M_pad(pnVar2,(char)uVar5,iVar10,param_5,*(char **)((int)piVar15 + iVar6),
         *(char **)((int)piVar15 + iVar6 + 4),*(int **)((int)piVar15 + iVar6 + 8));
  iVar12 = local_2c[0];
  puVar8 = (undefined1 *)((int)piVar15 + iVar6 + 0x10);
LAB_41cf62e8:
  piVar15 = local_38;
  uVar9 = (undefined1)local_34;
  *(undefined4 *)(param_5 + 8) = 0;
  if (((local_34 & 0xff) == 0) &&
     (local_3c = iVar12, iVar10 = (**(code **)(*local_38 + 0x30))(local_38,puVar8),
     local_3c != iVar10)) {
    uVar9 = 1;
  }
  *param_1 = piVar15;
  *(undefined1 *)(param_1 + 1) = uVar9;
  return param_1;
}
