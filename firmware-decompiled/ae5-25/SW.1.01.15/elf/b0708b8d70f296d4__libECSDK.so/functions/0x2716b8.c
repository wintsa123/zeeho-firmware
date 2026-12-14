// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、std::string::_Rep::_M_destroy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_002716b8
// 地址：0x2716b8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002716ea) */
/* WARNING: Removing unreachable block (ram,0x002716f6) */
/* WARNING: Removing unreachable block (ram,0x00271700) */

void FUN_002716b8(allocator *param_1)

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
