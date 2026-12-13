// 功能：查找 key_to_update。
// 名称：find_key_to_update
// 地址：0xc0500bac
// 组件：Linux
// 反编译器：Ghidra 12.2

uint find_key_to_update(uint param_1,undefined4 param_2)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;

  uVar2 = assoc_array_find((param_1 & 0xfffffffe) + 0x5c,&DAT_c06dd4d0,param_2);
  uVar3 = 0;
  if (uVar2 != 0) {
    piVar4 = (int *)(uVar2 & 0xfffffffc);
    if ((piVar4[0x11] & 0x22U) == 0) {
      HintPreloadData(piVar4);
      do {
        ExclusiveAccess(piVar4);
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + 1;
      uVar3 = param_1 & 1 | (uint)piVar4;
    }
    else {
      uVar3 = 0;
    }
  }
  return uVar3;
}
