// 功能：功能未能确认；可见对 DataMemoryBarrier、ExclusiveAccess 的调用。
// 名称：_M_remove_reference
// 地址：0x41cbdc88
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41cbdcb2) */
/* std::locale::facet::_M_remove_reference() const */

void __thiscall std::locale::facet::_M_remove_reference(facet *this)

{
  bool bVar1;
  facet *pfVar2;
  int iVar3;

  pfVar2 = this + 4;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(pfVar2);
    iVar3 = *(int *)pfVar2;
    bVar1 = (bool)hasExclusiveAccess(pfVar2);
  } while (!bVar1);
  *(int *)pfVar2 = iVar3 + -1;
  DataMemoryBarrier(0x1b);
  if (iVar3 == 1) {
                    /* WARNING: Could not recover jumptable at 0x41cbdcc2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)this + 4))();
    return;
  }
  return;
}
