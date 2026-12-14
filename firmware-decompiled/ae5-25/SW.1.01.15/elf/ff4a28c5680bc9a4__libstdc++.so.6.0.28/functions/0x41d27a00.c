// 功能：实现 _S_convert_loc：构造异常对象并抛出异常；调用 std::filesystem::__cxx11::path::_S_convert_loc、use_facet<std::codecvt<wchar_t,char,__mbstate_t>>、std::__cxx11::wstring::resize、__cxa_allocate_exception、std::__cxx11::string::_M_construct<char_const*>，使用字符串 "Cannot convert ch…
// 名称：_S_convert_loc
// 地址：0x41d27a00
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::__cxx11::path::_S_convert_loc(char const*, char const*, std::locale const&) */

path * __thiscall
std::filesystem::__cxx11::path::_S_convert_loc
          (path *this,char *param_1,char *param_2,locale *param_3)

{
  wchar_t *pwVar1;
  codecvt *pcVar2;
  int iVar3;
  int iVar4;
  filesystem_error *pfVar5;
  int iVar6;
  uint uVar7;
  wchar_t *pwVar8;
  __mbstate_t *local_88;
  wchar_t *local_70;
  char *local_6c;
  undefined4 uStack_68;
  undefined **local_64;
  undefined4 uStack_60;
  wchar_t *local_58;
  int local_54;
  wchar_t awStack_50 [4];
  __mbstate_t local_40;
  undefined1 auStack_38 [20];

  pcVar2 = use_facet<std::codecvt<wchar_t,char,__mbstate_t>>(param_3);
  uVar7 = 0;
  local_40.__count = 0;
  local_40.__value.__wch = 0;
  local_54 = 0;
  awStack_50[0] = L'\0';
  local_58 = awStack_50;
  if (param_1 != param_2) {
    local_6c = param_1;
    iVar3 = (**(code **)(*(int *)pcVar2 + 0x20))();
    while( true ) {
      std::__cxx11::wstring::resize
                ((wstring *)&local_58,(iVar3 + 1U) * ((int)param_2 - (int)local_6c) + local_54,L'\0'
                );
      local_64 = (undefined **)(local_58 + uVar7);
      iVar4 = (**(code **)(*(int *)pcVar2 + 0x10))
                        (pcVar2,&local_40,local_6c,param_2,&local_6c,local_64,local_58 + local_54,
                         &local_64);
      uVar7 = (int)local_64 - (int)local_58 >> 2;
      if (iVar4 != 1) break;
      if ((param_2 == local_6c) || (iVar3 + 1U <= local_54 - uVar7)) goto LAB_41d27ab2;
    }
    if (iVar4 == 2) goto LAB_41d27aca;
LAB_41d27ab2:
    std::__cxx11::wstring::resize((wstring *)&local_58,uVar7,L'\0');
    uVar7 = (int)local_6c - (int)param_1;
  }
  pwVar1 = local_58;
  if ((int)param_2 - (int)param_1 != uVar7) {
LAB_41d27aca:
    local_88 = &local_40;
    pfVar5 = (filesystem_error *)__cxa_allocate_exception(0x18);
    local_40.__count = (int)auStack_38;
    std::__cxx11::string::_M_construct<char_const*>
              (local_88,"Cannot convert character sequence","",0);
    uStack_60 = _V2::generic_category();
    local_64 = (undefined **)0x54;
    filesystem_error::filesystem_error(pfVar5,local_88,0x54,uStack_60);
    if ((undefined1 *)local_40.__count != auStack_38) {
      operator_delete((void *)local_40.__count);
    }
                    /* WARNING: Subroutine does not return */
    __cxa_throw(pfVar5,&filesystem_error::typeinfo,filesystem_error::~filesystem_error);
  }
  iVar3 = local_54 * 4;
  pwVar8 = local_58 + local_54;
  codecvt<wchar_t,char,__mbstate_t>::codecvt((codecvt<wchar_t,char,__mbstate_t> *)&local_64,0);
  uVar7 = 0;
  local_40.__count = 0;
  local_40.__value.__wch = 0;
  *(path **)this = this + 8;
  local_64 = &PTR___UCvt_41d66fc8;
  *(undefined4 *)(this + 4) = 0;
  this[8] = (path)0x0;
  if (pwVar8 != pwVar1) {
    local_70 = pwVar1;
    iVar4 = codecvt<wchar_t,char,__mbstate_t>::do_max_length
                      ((codecvt<wchar_t,char,__mbstate_t> *)&local_64);
    iVar6 = *(int *)(this + 4);
    while( true ) {
      std::__cxx11::string::resize
                ((string *)this,(iVar4 + 1U) * ((int)pwVar8 - (int)local_70 >> 2) + iVar6,'\0');
      local_6c = (char *)(uVar7 + *(int *)this);
      iVar6 = codecvt<wchar_t,char,__mbstate_t>::do_out
                        ((codecvt<wchar_t,char,__mbstate_t> *)&local_64,&local_40,local_70,pwVar8,
                         &local_70,local_6c,(char *)(*(int *)this + *(int *)(this + 4)),&local_6c);
      uVar7 = (int)local_6c - *(int *)this;
      if (iVar6 != 1) break;
      if ((pwVar8 == local_70) || (iVar6 = *(int *)(this + 4), iVar4 + 1U <= iVar6 - uVar7))
      goto LAB_41d27bca;
    }
    if (iVar6 == 2) goto LAB_41d27be6;
LAB_41d27bca:
    std::__cxx11::string::resize((string *)this,uVar7,'\0');
    uVar7 = (int)local_70 - (int)pwVar1 >> 2;
  }
  if (uVar7 == iVar3 >> 2) {
    local_64 = &PTR___UCvt_41d66fc8;
    codecvt<wchar_t,char,__mbstate_t>::~codecvt((codecvt<wchar_t,char,__mbstate_t> *)&local_64);
    if (local_58 != awStack_50) {
      operator_delete(local_58);
    }
    return this;
  }
LAB_41d27be6:
  local_88 = &local_40;
  pfVar5 = (filesystem_error *)__cxa_allocate_exception(0x18);
  local_40.__count = (int)auStack_38;
  std::__cxx11::string::_M_construct<char_const*>(local_88,"Cannot convert character sequence","",0)
  ;
  uStack_68 = _V2::generic_category();
  local_6c = (char *)0x54;
  filesystem_error::filesystem_error(pfVar5,local_88,0x54,uStack_68);
  if ((undefined1 *)local_40.__count != auStack_38) {
    operator_delete((void *)local_40.__count);
  }
                    /* WARNING: Subroutine does not return */
  __cxa_throw(pfVar5,&filesystem_error::typeinfo,filesystem_error::~filesystem_error);
}
