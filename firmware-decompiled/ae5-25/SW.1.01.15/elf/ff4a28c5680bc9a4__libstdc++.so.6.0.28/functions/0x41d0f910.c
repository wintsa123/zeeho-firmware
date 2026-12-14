// 功能：实现 _M_insert<false>：设置、写入或发送数据；调用 std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> > >::_M_insert<false>、std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>:: _M_insert<false>、use_facet<std::ctype<wchar_t>>、locale::id::_M_id、operator_new…
// 名称：_M_insert<false>
// 地址：0x41d0f910
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> > std::money_put<wchar_t,
   std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::_M_insert<false>(std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::ios_base&, wchar_t, std::wstring const&) const */

undefined4 *
std::money_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
_M_insert<false>(undefined4 *param_1,undefined4 param_2,int *param_3,uint param_4,int param_5,
                wchar_t param_6,undefined4 *param_7)

{
  ctype *pcVar1;
  uint uVar2;
  wchar_t *pwVar3;
  __moneypunct_cache<wchar_t,false> *this;
  wchar_t wVar4;
  bool bVar5;
  wchar_t wVar6;
  int iVar7;
  wstring *pwVar9;
  wstring *pwVar8;
  wchar_t *pwVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  undefined1 local_60;
  uint local_58;
  wchar_t *local_4c;
  undefined4 local_3c;
  undefined1 auStack_38 [4];
  undefined4 local_34;
  wchar_t *local_30;
  int local_2c [2];

  local_60 = (undefined1)param_4;
  pcVar1 = use_facet<std::ctype<wchar_t>>((locale *)(param_5 + 0x6c));
  uVar2 = locale::id::_M_id((id *)&moneypunct<wchar_t,false>::id);
  iVar13 = *(int *)(*(int *)(param_5 + 0x6c) + 0xc);
  iVar7 = *(int *)(iVar13 + uVar2 * 4);
  if (iVar7 == 0) {
    this = operator_new(0x70);
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)(this + 8) = 0;
    *(undefined4 *)(this + 0xc) = 0;
    *(undefined ***)this = &PTR____moneypunct_cache_41d63ea8;
    this[0x10] = (__moneypunct_cache<wchar_t,false>)0x0;
    *(undefined4 *)(this + 0x14) = 0;
    *(undefined4 *)(this + 0x18) = 0;
    *(undefined4 *)(this + 0x1c) = 0;
    *(undefined4 *)(this + 0x20) = 0;
    *(undefined4 *)(this + 0x24) = 0;
    *(undefined4 *)(this + 0x28) = 0;
    *(undefined4 *)(this + 0x2c) = 0;
    *(undefined4 *)(this + 0x30) = 0;
    *(undefined4 *)(this + 0x34) = 0;
    *(undefined4 *)(this + 0x38) = 0;
    *(undefined4 *)(this + 0x3c) = 0;
    this[0x6c] = (__moneypunct_cache<wchar_t,false>)0x0;
    __moneypunct_cache<wchar_t,false>::_M_cache(this,(locale *)(param_5 + 0x6c));
    locale::_Impl::_M_install_cache(*(_Impl **)(param_5 + 0x6c),(facet *)this,uVar2);
    iVar7 = *(int *)(iVar13 + uVar2 * 4);
  }
  pwVar10 = (wchar_t *)*param_7;
  if (*pwVar10 == *(wchar_t *)(iVar7 + 0x40)) {
    local_34 = *(undefined4 *)(iVar7 + 0x3c);
    local_4c = *(wchar_t **)(iVar7 + 0x2c);
    wVar6 = pwVar10[-3];
    local_58 = *(uint *)(iVar7 + 0x30);
    if (wVar6 != L'\0') {
      pwVar10 = pwVar10 + 1;
    }
  }
  else {
    local_34 = *(undefined4 *)(iVar7 + 0x38);
    local_4c = *(wchar_t **)(iVar7 + 0x24);
    wVar6 = pwVar10[-3];
    local_58 = *(uint *)(iVar7 + 0x28);
  }
  iVar13 = (**(code **)(*(int *)pcVar1 + 0x14))(pcVar1,0x800,pwVar10,pwVar10 + wVar6);
  uVar2 = iVar13 - (int)pwVar10 >> 2;
  if (uVar2 != 0) {
    local_30 = (wchar_t *)(std::wstring::_Rep::_S_empty_rep_storage + 0xc);
    std::wstring::reserve((wstring *)&local_30,uVar2 << 1);
    iVar13 = *(int *)(iVar7 + 0x34);
    uVar11 = uVar2 - iVar13;
    if (0 < (int)uVar11) {
      uVar11 = uVar11 & ~(iVar13 >> 0x20);
      if (iVar13 < 0) {
        uVar11 = uVar2;
      }
      if (*(int *)(iVar7 + 0xc) == 0) {
        std::wstring::assign((wstring *)&local_30,pwVar10,uVar11);
      }
      else {
        std::wstring::_M_replace_aux((wstring *)&local_30,0,local_30[-3],uVar11 << 1,L'\0');
        if (L'\xffffffff' < local_30[-1]) {
          std::wstring::_M_leak_hard((wstring *)&local_30);
        }
        pwVar3 = __add_grouping<wchar_t>
                           (local_30,*(wchar_t *)(iVar7 + 0x18),*(char **)(iVar7 + 8),
                            *(uint *)(iVar7 + 0xc),pwVar10,pwVar10 + uVar11);
        if (L'\xffffffff' < local_30[-1]) {
          std::wstring::_M_leak_hard((wstring *)&local_30);
        }
        wVar4 = local_30[-3];
        wVar6 = (int)pwVar3 - (int)local_30 >> 2;
        if ((uint)wVar4 < (uint)wVar6) {
                    /* WARNING: Subroutine does not return */
          __throw_out_of_range_fmt
                    ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::erase",
                     wVar6,wVar4);
        }
        std::wstring::_M_mutate((wstring *)&local_30,wVar6,wVar4 - wVar6,0);
      }
      iVar13 = *(int *)(iVar7 + 0x34);
    }
    if (0 < iVar13) {
      wVar6 = *(wchar_t *)(iVar7 + 0x14);
      wVar4 = local_30[-3] + L'\x01';
      if (((uint)local_30[-2] < (uint)wVar4) || (DataMemoryBarrier(0x1b), L'\0' < local_30[-1])) {
        std::wstring::reserve((wstring *)&local_30,wVar4);
      }
      local_30[local_30[-3]] = wVar6;
      if (local_30 != (wchar_t *)(std::wstring::_Rep::_S_empty_rep_storage + 0xc)) {
        local_30[-3] = wVar4;
        local_30[-1] = L'\0';
        local_30[wVar4] = L'\0';
      }
      if ((int)uVar11 < 0) {
        std::wstring::append((wstring *)&local_30,-uVar11,*(wchar_t *)(iVar7 + 0x44));
        std::wstring::append((wstring *)&local_30,pwVar10,uVar2);
      }
      else {
        std::wstring::append((wstring *)&local_30,pwVar10 + uVar11,*(uint *)(iVar7 + 0x34));
      }
    }
    uVar2 = *(uint *)(param_5 + 0xc) & 0xb0;
    uVar11 = local_30[-3] + local_58;
    if ((int)(*(uint *)(param_5 + 0xc) << 0x16) < 0) {
      uVar11 = uVar11 + *(int *)(iVar7 + 0x20);
    }
    local_2c[0] = 0x41d6af30;
    std::wstring::reserve((wstring *)local_2c,uVar11 << 1);
    uVar12 = *(uint *)(param_5 + 8);
    bVar5 = uVar11 < uVar12 && uVar2 == 0x10;
    pwVar9 = (wstring *)&local_34;
    do {
      pwVar8 = pwVar9 + 1;
      switch(*pwVar9) {
      case (wstring)0x0:
        if (bVar5) {
LAB_41d0fb22:
          std::wstring::append((wstring *)local_2c,uVar12 - uVar11,param_6);
        }
        break;
      case (wstring)0x1:
        if (bVar5) goto LAB_41d0fb22;
        std::wstring::push_back((wstring *)local_2c,param_6);
        break;
      case (wstring)0x2:
        if (*(int *)(param_5 + 0xc) << 0x16 < 0) {
          std::wstring::append
                    ((wstring *)local_2c,*(wchar_t **)(iVar7 + 0x1c),*(uint *)(iVar7 + 0x20));
        }
        break;
      case (wstring)0x3:
        if (local_58 != 0) {
          std::wstring::push_back((wstring *)local_2c,*local_4c);
        }
        break;
      case (wstring)0x4:
        std::wstring::append((wstring *)local_2c,(wstring *)&local_30);
      }
      pwVar9 = pwVar8;
    } while ((wstring *)&local_30 != pwVar8);
    if (local_58 < 2) {
      uVar11 = *(uint *)(local_2c[0] + -0xc);
    }
    else {
      std::wstring::append((wstring *)local_2c,local_4c + 1,local_58 - 1);
      uVar11 = *(uint *)(local_2c[0] + -0xc);
    }
    if (uVar11 < uVar12) {
      if (uVar2 == 0x20) {
        std::wstring::append((wstring *)local_2c,uVar12 - uVar11,param_6);
        uVar11 = uVar12;
      }
      else {
        std::wstring::_M_replace_aux((wstring *)local_2c,0,0,uVar12 - uVar11,param_6);
        uVar11 = uVar12;
      }
    }
    if (((param_4 & 0xff) == 0) &&
       (uVar2 = (**(code **)(*param_3 + 0x30))(param_3,local_2c[0],uVar11), uVar2 != uVar11)) {
      local_60 = 1;
    }
    if ((undefined1 *)(local_2c[0] + -0xc) != std::wstring::_Rep::_S_empty_rep_storage) {
      FUN_41d0b848((undefined1 *)(local_2c[0] + -0xc),auStack_38);
    }
    if (local_30 + -3 != (wchar_t *)std::wstring::_Rep::_S_empty_rep_storage) {
      FUN_41d0b848(local_30 + -3,auStack_38);
    }
  }
  local_3c = CONCAT31((int3)(param_4 >> 8),local_60);
  *(undefined4 *)(param_5 + 8) = 0;
  *param_1 = param_3;
  param_1[1] = local_3c;
  return param_1;
}
