// 功能：功能未能确认；可见对 DataMemoryBarrier、ExclusiveAccess 的调用。
// 名称：FUN_00025194
// 地址：0x25194
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_00025194(undefined4 *param_1,undefined4 param_2,uint param_3)

{
  bool bVar1;
  uint uVar2;
  code *pcVar3;

  FUN_0000a172(param_1 + 2);
  uVar2 = param_1[0x18];
  param_1[0x18] = uVar2 + 1;
  param_1[0x19] = param_1[0x19] + (uint)(0xfffffffe < uVar2);
  pcVar3 = (code *)param_1[0x36];
  param_1[4] = param_1[4] - param_3;
  param_1[0x14] = param_1[0x14] - param_3;
  DataMemoryBarrier(0x1f);
  do {
    ExclusiveAccess(&DAT_0003e48c);
    bVar1 = (bool)hasExclusiveAccess(&DAT_0003e48c);
  } while (!bVar1);
  DataMemoryBarrier(0x1f);
  DAT_0003e48c = DAT_0003e48c - param_3;
  param_1[0x2e] = param_1[0x2e] - (param_3 >> 0xc);
  FUN_0000a2b6(param_1 + 2);
  (*pcVar3)(param_2,param_3,*param_1);
  return;
}
