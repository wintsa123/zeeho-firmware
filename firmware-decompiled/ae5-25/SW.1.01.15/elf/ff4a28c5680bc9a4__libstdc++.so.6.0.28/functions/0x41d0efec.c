// 功能：std：检查是否具有 facet。
// 名称：has_facet<std::codecvt<wchar_t,char,__mbstate_t>>
// 地址：0x41d0efec
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* bool std::has_facet<std::codecvt<wchar_t, char, __mbstate_t> >(std::locale const&) */

bool std::has_facet<std::codecvt<wchar_t,char,__mbstate_t>>(locale *param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;

  uVar2 = locale::id::_M_id((id *)&codecvt<wchar_t,char,__mbstate_t>::id);
  if (uVar2 < *(uint *)(*(int *)param_1 + 8)) {
    iVar3 = *(int *)(*(int *)(*(int *)param_1 + 4) + uVar2 * 4);
    bVar1 = false;
    if ((iVar3 != 0) &&
       (iVar3 = __dynamic_cast(iVar3,&locale::facet::typeinfo,
                               &codecvt<wchar_t,char,__mbstate_t>::typeinfo,0), bVar1 = false,
       iVar3 != 0)) {
      bVar1 = true;
    }
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}
