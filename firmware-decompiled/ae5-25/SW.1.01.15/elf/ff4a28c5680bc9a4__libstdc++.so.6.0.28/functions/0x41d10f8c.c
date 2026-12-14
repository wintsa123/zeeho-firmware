// 功能：实现 _M_insert_int<unsigned_long_long>：设置、写入或发送数据；调用 std::char_traits<wchar_t> > >::_M_insert_int<unsigned long long>、std::char_traits<wchar_t>>>:: _M_insert_int<unsigned_long_long>、locale::id::_M_id、operator_new、_M_cache，操作全局量 PTR____numpunct_cache_41d63ee0，…
// 名称：_M_insert_int<unsigned_long_long>
// 地址：0x41d10f8c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x41d11002 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> > std::num_put<wchar_t,
   std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> > >::_M_insert_int<unsigned long
   long>(std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&, wchar_t,
   unsigned long long) const */

undefined4 *
std::num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
_M_insert_int<unsigned_long_long>
          (undefined4 *param_1,
          num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>> *param_2,
          int *param_3,uint param_4,ios_base *param_5,wchar_t param_6,int param_7,int param_8)

{
  num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>> *pnVar1;
  __numpunct_cache<wchar_t> *this;
  _Impl *this_00;
  int *piVar2;
  undefined4 extraout_r1;
  uint uVar3;
  wchar_t wVar4;
  undefined1 uVar5;
  char *pcVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int *piVar13;
  int *piVar14;
  undefined8 uVar15;
  int local_f8 [44];
  int local_48;
  num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>> *local_44;
  int local_40;
  int local_3c;
  int *local_38;
  uint local_34;
  int local_2c [2];

  local_3c = param_7;
  local_40 = param_8;
  local_44 = param_2;
  local_38 = param_3;
  local_34 = param_4;
  uVar15 = locale::id::_M_id((id *)&numpunct<wchar_t>::id);
  uVar9 = (uint)uVar15;
  iVar10 = *(int *)(*(int *)(param_5 + 0x6c) + 0xc);
  iVar7 = *(int *)(iVar10 + uVar9 * 4);
  if (iVar7 == 0) {
    this = operator_new(0x128);
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)(this + 8) = 0;
    *(undefined4 *)(this + 0xc) = 0;
    *(undefined ***)this = &PTR____numpunct_cache_41d63ee0;
    this[0x10] = (__numpunct_cache<wchar_t>)0x0;
    *(undefined4 *)(this + 0x14) = 0;
    *(undefined4 *)(this + 0x18) = 0;
    *(undefined4 *)(this + 0x1c) = 0;
    *(undefined4 *)(this + 0x20) = 0;
    *(undefined4 *)(this + 0x24) = 0;
    *(undefined4 *)(this + 0x28) = 0;
    this[0x124] = (__numpunct_cache<wchar_t>)0x0;
    __numpunct_cache<wchar_t>::_M_cache(this,(locale *)(param_5 + 0x6c));
    this_00 = *(_Impl **)(param_5 + 0x6c);
    locale::_Impl::_M_install_cache(this_00,(facet *)this,uVar9);
    uVar15 = CONCAT44(extraout_r1,this_00);
    iVar7 = *(int *)(iVar10 + uVar9 * 4);
  }
  uVar9 = *(uint *)(param_5 + 0xc);
  piVar14 = local_f8;
  piVar13 = local_f8;
  local_f8[0] = iVar7 + 0x2c;
  uVar11 = uVar9 & 0x4a;
  uVar12 = (uint)(uVar11 != 0x40 && uVar11 != 8);
  local_f8[1] = uVar9;
  local_f8[2] = uVar12;
  local_48 = local_f8[0];
  iVar10 = __int_to_char<wchar_t,unsigned_long_long>
                     ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),local_3c,local_40);
  local_2c[0] = iVar10;
  piVar8 = local_f8 + (0x2c - iVar10);
  if (*(char *)(iVar7 + 0x10) != '\0') {
    wVar4 = *(wchar_t *)(iVar7 + 0x28);
    pcVar6 = *(char **)(iVar7 + 8);
    uVar3 = *(uint *)(iVar7 + 0xc);
    iVar10 = -(iVar10 * 8 + 8);
    piVar13 = (int *)((int)local_f8 + iVar10);
    piVar14 = (int *)((int)local_f8 + iVar10);
    *(int **)((int)local_f8 + iVar10 + 8) = piVar8;
    piVar8 = (int *)((int)local_f8 + iVar10 + 0x18);
    *(int **)((int)local_f8 + iVar10 + 0xc) = local_2c;
    *(ios_base **)((int)local_f8 + iVar10) = param_5;
    pnVar1 = local_44;
    *(int **)((int)local_f8 + iVar10 + 4) = piVar8;
    _M_group_int(pnVar1,pcVar6,uVar3,wVar4,*(ios_base **)((int)local_f8 + iVar10),
                 *(wchar_t **)((int)local_f8 + iVar10 + 4),*(wchar_t **)((int)local_f8 + iVar10 + 8)
                 ,*(int **)((int)local_f8 + iVar10 + 0xc));
    iVar10 = local_2c[0];
  }
  piVar2 = piVar8;
  local_2c[0] = iVar10;
  if ((uVar12 == 0) &&
     (piVar14 = piVar13, ((uint)(local_3c != 0 || local_40 != 0) & uVar9 >> 9) != 0)) {
    if (uVar11 == 0x40) {
      iVar10 = iVar10 + 1;
      piVar2 = piVar8 + -1;
      local_2c[0] = iVar10;
      *piVar2 = *(int *)(iVar7 + 0x3c);
    }
    else {
      iVar10 = iVar10 + 2;
      piVar2 = piVar8 + -2;
      local_2c[0] = iVar10;
      piVar8[-1] = *(int *)(local_48 + (2 - ((int)(uVar9 << 0x11) >> 0x1f)) * 4);
      *piVar2 = *(int *)(iVar7 + 0x3c);
    }
  }
  pnVar1 = local_44;
  iVar7 = *(int *)(param_5 + 8);
  piVar8 = piVar2;
  if (iVar10 < iVar7) {
    iVar10 = -(iVar7 * 4 + 7U & 0xfffffff8);
    piVar8 = (int *)((int)piVar14 + iVar10 + 0x10);
    *(int **)((int)piVar14 + iVar10 + 4) = piVar2;
    *(int **)((int)piVar14 + iVar10 + 8) = local_2c;
    *(int **)((int)piVar14 + iVar10) = piVar8;
    _M_pad(pnVar1,param_6,iVar7,param_5,*(wchar_t **)((int)piVar14 + iVar10),
           *(wchar_t **)((int)piVar14 + iVar10 + 4),*(int **)((int)piVar14 + iVar10 + 8));
    iVar10 = local_2c[0];
  }
  piVar13 = local_38;
  uVar5 = (undefined1)local_34;
  *(undefined4 *)(param_5 + 8) = 0;
  if (((local_34 & 0xff) == 0) &&
     (local_3c = iVar10, iVar7 = (**(code **)(*local_38 + 0x30))(local_38,piVar8), iVar7 != local_3c
     )) {
    uVar5 = 1;
  }
  *param_1 = piVar13;
  *(undefined1 *)(param_1 + 1) = uVar5;
  return param_1;
}
