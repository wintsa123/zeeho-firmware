// 功能：功能未能确认；可见对 kmem_cache_alloc、sk_destruct 的调用。
// 名称：sock_diag_broadcast_destroy
// 地址：0xc0639558
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sock_diag_broadcast_destroy(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  puVar2 = (undefined4 *)kmem_cache_alloc(_DAT_c08424ac,0x2080020);
  if (puVar2 == (undefined4 *)0x0) {
    sk_destruct(param_1);
    return;
  }
  *puVar2 = param_1;
  uVar1 = _DAT_c084c3bc;
  puVar2[4] = 0xc0639289;
  puVar2[1] = 0xffffffe0;
  puVar2[2] = puVar2 + 2;
  puVar2[3] = puVar2 + 2;
  queue_work_on(1,uVar1,puVar2 + 1);
  return;
}
