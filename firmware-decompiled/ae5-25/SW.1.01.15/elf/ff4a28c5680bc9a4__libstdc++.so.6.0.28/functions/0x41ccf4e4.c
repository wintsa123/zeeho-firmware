// 功能：构造 wstring 对象。
// 名称：wstring
// 地址：0x41ccf4e4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41ccf544) */
/* std::wstring::wstring(std::wstring const&) */

wstring * __thiscall std::wstring::wstring(wstring *this,wstring *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  allocator aaStack_14 [8];

  iVar3 = *(int *)param_1;
  if (*(int *)(iVar3 + -4) < 0) {
    uVar2 = _Rep::_M_clone((_Rep *)(iVar3 + -0xc),aaStack_14,0);
    *(undefined4 *)this = uVar2;
    return this;
  }
  if ((_Rep *)(iVar3 + -0xc) == (_Rep *)_Rep::_S_empty_rep_storage) {
    *(int *)this = iVar3;
    return this;
  }
  piVar4 = (int *)(iVar3 + -4);
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar4);
    bVar1 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar1);
  *piVar4 = *piVar4 + 1;
  DataMemoryBarrier(0x1b);
  *(int *)this = iVar3;
  return this;
}
