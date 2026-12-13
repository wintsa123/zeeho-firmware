// 功能：功能未能确认；可见对 kmem_cache_alloc、global_dirty_limits 的调用。
// 名称：vmstat_start
// 地址：0xc047493c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int vmstat_start(int param_1,uint *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;

  if ((int)(uint)(*param_2 < 0x2c) <= (int)param_2[1]) {
    return 0;
  }
  iVar1 = kmem_cache_alloc(_DAT_c084249c,0x24000c0);
  *(int *)(param_1 + 0x48) = iVar1;
  if (iVar1 == 0) {
    iVar1 = -0xc;
  }
  else {
    puVar2 = (undefined4 *)(iVar1 + -4);
    puVar4 = (undefined4 *)&DAT_c0842418;
    do {
      puVar3 = puVar4 + 1;
      puVar2 = puVar2 + 1;
      *puVar2 = *puVar4;
      puVar4 = puVar3;
    } while (puVar3 != (undefined4 *)&DAT_c0842458);
    puVar2 = (undefined4 *)(iVar1 + 0x3c);
    puVar4 = (undefined4 *)&DAT_c08423b0;
    do {
      puVar3 = puVar4 + 1;
      puVar2 = puVar2 + 1;
      *puVar2 = *puVar4;
      puVar4 = puVar3;
    } while (puVar3 != (undefined4 *)&DAT_c0842418);
    global_dirty_limits(iVar1 + 0xac,iVar1 + 0xa8);
    iVar1 = *(int *)(param_1 + 0x48) + *param_2 * 4;
  }
  return iVar1;
}
