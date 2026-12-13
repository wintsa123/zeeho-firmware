// 功能：功能未能确认；可见对 DataMemoryBarrier、ExclusiveAccess 的调用。
// 名称：FUN_00271578
// 地址：0x271578
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002715aa) */
/* WARNING: Removing unreachable block (ram,0x002715b6) */
/* WARNING: Removing unreachable block (ram,0x002715c0) */

void FUN_00271578(allocator *param_1)

{
  bool bVar1;
  allocator *paVar2;
  int iVar3;

  paVar2 = param_1 + 8;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(paVar2);
    iVar3 = *(int *)paVar2;
    bVar1 = (bool)hasExclusiveAccess(paVar2);
  } while (!bVar1);
  *(int *)paVar2 = iVar3 + -1;
  DataMemoryBarrier(0x1b);
  if (iVar3 < 1) {
    std::wstring::_Rep::_M_destroy(param_1);
    return;
  }
  return;
}
