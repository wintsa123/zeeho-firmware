// 功能：swap 槽释放通知（frontswap 路径）：PageSwapCache 页的 swap_info 启用前端存储/回调时，设置页标志并调用 ops 的槽位失效回调，通知 offset 对应前端存储条目已释放。
// 名称：swap_slot_free_notify
// 地址：0xc04861ec
// 组件：Linux
// 反编译器：Ghidra 12.2

void swap_slot_free_notify(uint *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;

  if (-1 < (int)(*param_1 << 0x10)) {
    return;
  }
  piVar1 = (int *)page_swap_info();
  if ((-1 < *piVar1 << 0x19) ||
     (iVar3 = *(int *)(piVar1[0x20] + 0x48), *(int *)(*(int *)(iVar3 + 0x208) + 0x2c) == 0)) {
    return;
  }
  uVar2 = param_1[7];
  if ((int)(param_1[5] << 0x1f) < 0) {
    param_1 = (uint *)(param_1[5] - 1);
  }
  disableIRQinterrupts();
  *param_1 = *param_1 | 0x10;
                    /* WARNING: Could not recover jumptable at 0xc048623e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(iVar3 + 0x208) + 0x2c))(piVar1[0x20],uVar2 & 0x1ffffff);
  return;
}
