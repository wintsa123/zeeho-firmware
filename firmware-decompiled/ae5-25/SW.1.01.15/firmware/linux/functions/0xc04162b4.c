// 功能：功能未能确认；可见对 down、dlMalloc_Check 的调用。
// 名称：sp_chunk_check
// 地址：0xc04162b4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sp_chunk_check(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = *_DAT_c08362c4;
  piVar1 = _DAT_c08362c4;
  while( true ) {
    if (iVar3 == 0) {
      return 0;
    }
    if ((uint)(param_1 - piVar1[2]) < (uint)piVar1[1]) break;
    piVar1 = piVar1 + 4;
    iVar3 = *piVar1;
  }
  uVar2 = 0;
  if (piVar1 != (int *)0x0) {
    down(_DAT_c08362c8 + 0x30);
    uVar2 = dlMalloc_Check(piVar1[2],param_1,param_2);
    up(_DAT_c08362c8 + 0x30);
  }
  return uVar2;
}
