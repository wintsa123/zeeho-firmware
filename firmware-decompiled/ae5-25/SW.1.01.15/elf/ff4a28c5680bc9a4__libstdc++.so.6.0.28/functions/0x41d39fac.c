// 功能：实现 _S_convert_loc：构造异常对象并抛出异常；调用 block、std::filesystem::path::_S_convert_loc、use_facet<std::codecvt<wchar_t,char,__mbstate_t>>、DataMemoryBarrier、std::wstring::resize，使用字符串 "Cannot convert character sequence"，并访问全局量 LAB_41d3a0a6，根据条件分支处理。
// 名称：_S_convert_loc
// 地址：0x41d39fac
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41d3a3d8) */
/* WARNING: Removing unreachable block (ram,0x41d3a3e4) */
/* WARNING: Removing unreachable block (ram,0x41d3a3ac) */
/* WARNING: Removing unreachable block (ram,0x41d3a3b4) */
/* WARNING: Removing unreachable block (ram,0x41d3a3ba) */
/* WARNING: Removing unreachable block (ram,0x41d3a3c0) */
/* WARNING: Removing unreachable block (ram,0x41d3a3cc) */
/* WARNING: Removing unreachable block (ram,0x41d3a3d0) */
/* WARNING: Removing unreachable block (ram,0x41d3a36c) */
/* WARNING: Removing unreachable block (ram,0x41d3a334) */
/* std::filesystem::path::_S_convert_loc(char const*, char const*, std::locale const&) */

path * __thiscall
std::filesystem::path::_S_convert_loc(path *this,char *param_1,char *param_2,locale *param_3)

{
  bool bVar1;
  char *pcVar2;
  codecvt *pcVar3;
  int iVar4;
  int iVar5;
  filesystem_error *pfVar6;
  undefined4 uVar7;
  int iVar8;
  allocator *paVar9;
  undefined1 *puVar10;
  wchar_t wVar11;
  wchar_t *pwVar12;
  int *piVar13;
  wchar_t wVar14;
  int iVar15;
  wchar_t *pwVar16;
  __mbstate_t *local_5c;
  allocator *local_58;
  undefined1 auStack_4c [4];
  wchar_t *local_48;
  wchar_t *local_44;
  char *local_40;
  __mbstate_t local_3c;
  undefined8 local_34;

  pcVar3 = use_facet<std::codecvt<wchar_t,char,__mbstate_t>>(param_3);
  local_34 = 0;
  local_48 = (wchar_t *)(std::wstring::_Rep::_S_empty_rep_storage + 0xc);
  if (param_1 == param_2) {
    DataMemoryBarrier(0x1b);
    if ((int)std::wstring::_Rep::_S_empty_rep_storage._8_4_ < 1) {
      iVar4 = 0;
    }
    else {
      local_34 = 0;
      local_48 = (wchar_t *)(std::wstring::_Rep::_S_empty_rep_storage + 0xc);
      iVar4 = 0;
    }
  }
  else {
    wVar14 = L'\0';
    local_40 = param_1;
    iVar4 = (**(code **)(*(int *)pcVar3 + 0x20))();
    wVar11 = local_48[-3];
    while( true ) {
      std::wstring::resize((uint)&local_48,(iVar4 + 1U) * ((int)param_2 - (int)local_40) + wVar11);
      if (L'\xffffffff' < local_48[-1]) {
        std::wstring::_M_leak_hard((wstring *)&local_48);
      }
      wVar11 = local_48[-3];
      local_3c.__count = (int)(local_48 + wVar14);
      if (L'\xffffffff' < local_48[-1]) {
        std::wstring::_M_leak_hard((wstring *)&local_48);
      }
      iVar5 = (**(code **)(*(int *)pcVar3 + 0x10))
                        (pcVar3,&local_34,local_40,param_2,&local_40,local_3c.__count,
                         local_48 + wVar11,&local_3c);
      iVar8 = local_3c.__count;
      if (L'\xffffffff' < local_48[-1]) {
        std::wstring::_M_leak_hard((wstring *)&local_48);
      }
      wVar14 = iVar8 - (int)local_48 >> 2;
      if (iVar5 != 1) break;
      if ((param_2 == local_40) || (wVar11 = local_48[-3], iVar4 + 1U <= (uint)(wVar11 - wVar14)))
      goto LAB_41d3a0a6;
    }
    if (iVar5 == 2) goto LAB_41d3a0be;
LAB_41d3a0a6:
    std::wstring::resize((uint)&local_48,wVar14);
    iVar4 = (int)local_40 - (int)param_1;
  }
  if ((int)param_2 - (int)param_1 != iVar4) {
LAB_41d3a0be:
    local_5c = &local_3c;
    pfVar6 = (filesystem_error *)__cxa_allocate_exception(0x18);
    std::string::string((string *)local_5c,"Cannot convert character sequence",
                        (allocator *)&local_44);
    uVar7 = _V2::generic_category();
    local_34 = CONCAT44(uVar7,0x54);
    filesystem_error::filesystem_error(pfVar6,local_5c,0x54,uVar7);
    if ((undefined1 *)(local_3c.__count + -0xc) != std::string::_Rep::_S_empty_rep_storage) {
      FUN_41d35280((undefined1 *)(local_3c.__count + -0xc),&local_40);
    }
                    /* WARNING: Subroutine does not return */
    __cxa_throw(pfVar6,&filesystem_error::typeinfo,filesystem_error::~filesystem_error);
  }
  if (L'\xffffffff' < local_48[-1]) {
    std::wstring::_M_leak_hard((wstring *)&local_48);
  }
  pwVar12 = local_48;
  if (L'\xffffffff' < local_48[-1]) {
    std::wstring::_M_leak_hard((wstring *)&local_48);
  }
  pwVar16 = local_48 + local_48[-3];
  codecvt<wchar_t,char,__mbstate_t>::codecvt((codecvt<wchar_t,char,__mbstate_t> *)&local_34,0);
  local_34._0_4_ = &PTR___UCvt_41d67108;
  local_3c.__count = 0;
  local_3c.__value.__wch = 0;
  *(undefined4 *)this = 0x41d6af20;
  if (pwVar16 == pwVar12) {
    DataMemoryBarrier(0x1b);
    if ((int)std::string::_Rep::_S_empty_rep_storage._8_4_ < 1) {
      puVar10 = *(undefined1 **)this;
      if (puVar10 != std::string::_Rep::_S_empty_rep_storage + 0xc) {
        *(undefined4 *)(puVar10 + -4) = 0;
        *(undefined4 *)(puVar10 + -0xc) = 0;
        *puVar10 = 0;
      }
      iVar4 = 0;
    }
    else {
      paVar9 = (allocator *)(*(int *)this + -0xc);
      if (paVar9 != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
        piVar13 = (int *)(*(int *)this + -4);
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar13);
          iVar4 = *piVar13;
          bVar1 = (bool)hasExclusiveAccess(piVar13);
        } while (!bVar1);
        *piVar13 = iVar4 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar4 < 1) {
          std::string::_Rep::_M_destroy(paVar9);
        }
      }
      *(undefined4 *)this = 0x41d6af20;
      iVar4 = 0;
    }
  }
  else {
    local_44 = pwVar12;
    iVar8 = codecvt<wchar_t,char,__mbstate_t>::do_max_length
                      ((codecvt<wchar_t,char,__mbstate_t> *)&local_34);
    iVar4 = 0;
    iVar5 = *(int *)(*(int *)this + -0xc);
    while( true ) {
      std::string::resize((uint)this,
                          (char)(iVar8 + 1U) * (char)((int)pwVar16 - (int)local_44 >> 2) +
                          (char)iVar5);
      iVar5 = *(int *)this;
      if (-1 < *(int *)(iVar5 + -4)) {
        std::string::_M_leak_hard((string *)this);
        iVar5 = *(int *)this;
      }
      iVar15 = *(int *)(iVar5 + -0xc);
      local_40 = (char *)(iVar4 + iVar5);
      if (-1 < *(int *)(iVar5 + -4)) {
        std::string::_M_leak_hard((string *)this);
        iVar5 = *(int *)this;
      }
      iVar15 = codecvt<wchar_t,char,__mbstate_t>::do_out
                         ((codecvt<wchar_t,char,__mbstate_t> *)&local_34,&local_3c,local_44,pwVar16,
                          &local_44,local_40,(char *)(iVar15 + iVar5),&local_40);
      pcVar2 = local_40;
      iVar5 = *(int *)this;
      if (-1 < *(int *)(iVar5 + -4)) {
        std::string::_M_leak_hard((string *)this);
        iVar5 = *(int *)this;
      }
      iVar4 = (int)pcVar2 - iVar5;
      if (iVar15 != 1) break;
      if ((pwVar16 == local_44) ||
         (iVar5 = *(int *)(iVar5 + -0xc), iVar8 + 1U <= (uint)(iVar5 - iVar4))) goto LAB_41d3a230;
    }
    if (iVar15 == 2) goto LAB_41d3a252;
LAB_41d3a230:
    std::string::resize((uint)this,(char)iVar4);
    iVar4 = (int)local_44 - (int)pwVar12 >> 2;
  }
  if (iVar4 == (int)pwVar16 - (int)pwVar12 >> 2) {
    local_34 = CONCAT44(local_34._4_4_,&PTR___UCvt_41d67108);
    codecvt<wchar_t,char,__mbstate_t>::~codecvt((codecvt<wchar_t,char,__mbstate_t> *)&local_34);
    if ((allocator *)(local_48 + -3) != (allocator *)std::wstring::_Rep::_S_empty_rep_storage) {
      pwVar12 = local_48 + -1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(pwVar12);
        wVar14 = *pwVar12;
        bVar1 = (bool)hasExclusiveAccess(pwVar12);
      } while (!bVar1);
      *pwVar12 = wVar14 + L'\xffffffff';
      DataMemoryBarrier(0x1b);
      if (wVar14 < L'\x01') {
        std::wstring::_Rep::_M_destroy((allocator *)(local_48 + -3));
      }
    }
    return this;
  }
LAB_41d3a252:
  local_58 = (allocator *)&local_44;
  pfVar6 = (filesystem_error *)__cxa_allocate_exception(0x18);
  std::string::string((string *)&local_40,"Cannot convert character sequence",local_58);
  local_3c.__value.__wch = _V2::generic_category();
  local_3c.__count = 0x54;
  filesystem_error::filesystem_error(pfVar6,(string *)&local_40,0x54,local_3c.__value.__wch);
  if (local_40 + -0xc != std::string::_Rep::_S_empty_rep_storage) {
    FUN_41d35280(local_40 + -0xc,auStack_4c);
  }
                    /* WARNING: Subroutine does not return */
  __cxa_throw(pfVar6,&filesystem_error::typeinfo,filesystem_error::~filesystem_error);
}
