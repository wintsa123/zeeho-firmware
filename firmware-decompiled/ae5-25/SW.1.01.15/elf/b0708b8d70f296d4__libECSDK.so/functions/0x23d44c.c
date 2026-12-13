// 功能：功能未能确认；可见对 DataMemoryBarrier、ExclusiveAccess 的调用。
// 名称：FUN_0023d44c
// 地址：0x23d44c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0023d47e) */
/* WARNING: Removing unreachable block (ram,0x0023d48a) */
/* WARNING: Removing unreachable block (ram,0x0023d494) */

void FUN_0023d44c(allocator *param_1)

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
    std::string::_Rep::_M_destroy(param_1);
    return;
  }
  return;
}
