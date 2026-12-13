// 功能：功能未能确认；可见对 lruvec_lru_size、HintPreloadData 的调用。
// 名称：workingset_refault
// 地址：0xc0478f44
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 workingset_refault(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;

  iVar3 = DAT_c0834518;
  uVar1 = DAT_c0800958 & 0xff;
  uVar4 = lruvec_lru_size(&DAT_c08344e0,3,2,&DAT_c0800958,param_4);
  HintPreloadData(0xc0834548);
  do {
    ExclusiveAccess(0xc0834548);
    bVar2 = (bool)hasExclusiveAccess(0xc0834548);
  } while (!bVar2);
  DAT_c0834548 = DAT_c0834548 + 1;
  HintPreloadData(0xc08423d0);
  do {
    ExclusiveAccess(0xc08423d0);
    bVar2 = (bool)hasExclusiveAccess(0xc08423d0);
  } while (!bVar2);
  _DAT_c08423d0 = _DAT_c08423d0 + 1;
  if (uVar4 < (iVar3 - ((param_1 >> 2) << uVar1) & 0x3fffffff)) {
    return 0;
  }
  HintPreloadData(0xc083454c);
  do {
    ExclusiveAccess(0xc083454c);
    bVar2 = (bool)hasExclusiveAccess(0xc083454c);
  } while (!bVar2);
  DAT_c083454c = DAT_c083454c + 1;
  HintPreloadData(0xc08423d4);
  do {
    ExclusiveAccess(0xc08423d4);
    bVar2 = (bool)hasExclusiveAccess(0xc08423d4);
  } while (!bVar2);
  _DAT_c08423d4 = _DAT_c08423d4 + 1;
  return 1;
}
