// 功能：添加 page_to_unevictable_list。
// 名称：add_page_to_unevictable_list
// 地址：0xc046c2b8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void add_page_to_unevictable_list(uint *param_1)

{
  bool bVar1;
  uint *puVar2;
  int *piVar3;

  disableIRQinterrupts();
  if ((int)(param_1[5] << 0x1f) < 0) {
    puVar2 = (uint *)(param_1[5] - 1);
  }
  else {
    puVar2 = param_1;
  }
  disableIRQinterrupts();
  *puVar2 = *puVar2 & 0xffffffbf;
  if ((int)(param_1[5] << 0x1f) < 0) {
    puVar2 = (uint *)(param_1[5] - 1);
  }
  else {
    puVar2 = param_1;
  }
  disableIRQinterrupts();
  *puVar2 = *puVar2 | 0x80000;
  if ((int)(param_1[5] << 0x1f) < 0) {
    puVar2 = (uint *)(param_1[5] - 1);
  }
  else {
    puVar2 = param_1;
  }
  disableIRQinterrupts();
  *puVar2 = *puVar2 | 0x20;
  HintPreloadData(0xc0834538);
  do {
    ExclusiveAccess(0xc0834538);
    bVar1 = (bool)hasExclusiveAccess(0xc0834538);
  } while (!bVar1);
  HintPreloadData(0xc08423c0);
  do {
    ExclusiveAccess(0xc08423c0);
    bVar1 = (bool)hasExclusiveAccess(0xc08423c0);
  } while (!bVar1);
  piVar3 = (int *)(&DAT_c083416c + ((int)*param_1 >> 0x1f) * -0x2e0);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  DAT_c0834538 = DAT_c0834538 + 1;
  _DAT_c08423c0 = _DAT_c08423c0 + 1;
  *piVar3 = *piVar3 + 1;
  HintPreloadData(0xc084242c);
  do {
    ExclusiveAccess(0xc084242c);
    bVar1 = (bool)hasExclusiveAccess(0xc084242c);
  } while (!bVar1);
  _DAT_c084242c = _DAT_c084242c + 1;
  *(uint **)((int)DAT_c0834500 + 4) = param_1 + 5;
  param_1[5] = (uint)DAT_c0834500;
  param_1[6] = (uint)&DAT_c0834500;
  DAT_c0834500 = param_1 + 5;
  enableIRQinterrupts();
  return;
}
