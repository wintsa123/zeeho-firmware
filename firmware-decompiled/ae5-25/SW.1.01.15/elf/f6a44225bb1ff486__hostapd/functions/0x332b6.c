// 功能：功能未能确认；可见调整已分配内存的大小的操作。
// 名称：FUN_000332b6
// 地址：0x332b6
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_000332b6(undefined4 *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  void *pvVar6;
  undefined8 uVar7;

  pvVar6 = (void *)*param_1;
  uVar7 = FUN_000332a4(pvVar6);
  uVar1 = (uint)uVar7;
  uVar2 = FUN_000332a4((int)((ulonglong)uVar7 >> 0x20));
  if (uVar2 < ~uVar1) {
    uVar3 = uVar1 + uVar2 + 1;
    if ((uVar3 >> 0x1e == 0) && (pvVar6 = realloc(pvVar6,uVar3 * 4), pvVar6 != (void *)0x0)) {
      puVar4 = (undefined4 *)(param_2 + -4);
      puVar5 = (undefined4 *)((int)pvVar6 + uVar1 * 4);
      do {
        puVar4 = puVar4 + 1;
        *puVar5 = *puVar4;
        puVar5 = puVar5 + 1;
      } while (puVar4 != (undefined4 *)(param_2 + uVar2 * 4));
      *param_1 = pvVar6;
      return;
    }
    pvVar6 = (void *)*param_1;
  }
  free(pvVar6);
  *param_1 = 0;
  return;
}
