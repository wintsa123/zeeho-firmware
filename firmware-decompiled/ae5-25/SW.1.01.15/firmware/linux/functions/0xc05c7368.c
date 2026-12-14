// 功能：累加 usbfs 全局内存用量（64 位计数），超过 0x1000000 上限时回滚并返回 -ENOMEM。
// 名称：usbfs_increase_memory_usage
// 地址：0xc05c7368
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 usbfs_increase_memory_usage(uint param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  bool bVar4;

  HintPreloadData(0xc084a500);
  do {
    ExclusiveAccess(0xc084a500);
    uVar1 = _DAT_c084a500 + param_1;
    iVar3 = _DAT_c084a504 + param_2 + (uint)CARRY4(_DAT_c084a500,param_1);
    bVar4 = (bool)hasExclusiveAccess(0xc084a500);
  } while (!bVar4);
  ExclusiveAccess(0xc084a500);
  bVar4 = iVar3 == 0;
  if (iVar3 == 0) {
    bVar4 = uVar1 < 0x1000001;
  }
  if (bVar4) {
    uVar2 = 0;
    _DAT_c084a500 = uVar1;
    _DAT_c084a504 = iVar3;
  }
  else {
    HintPreloadData(0xc084a500);
    do {
      ExclusiveAccess(0xc084a500);
      _DAT_c084a500 = uVar1 - param_1;
      _DAT_c084a504 = (iVar3 - param_2) - (uint)(uVar1 < param_1);
      bVar4 = (bool)hasExclusiveAccess(0xc084a500);
    } while (!bVar4);
    uVar2 = 0xfffffff4;
  }
  return uVar2;
}
