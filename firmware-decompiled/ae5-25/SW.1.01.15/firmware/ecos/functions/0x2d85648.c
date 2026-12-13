// 功能：功能未能确认；调用 FUN_ram_02da36c2。
// 名称：FUN_ram_02d85648
// 地址：0x2d85648
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x02d85676) */

undefined4 FUN_ram_02d85648(int param_1)

{
  longlong lVar1;

  if (((*(int *)(*(int *)(param_1 + 0x20) + 200) == -1) &&
      (*(int *)(*(int *)(param_1 + 0x20) + 0xcc) == -1)) ||
     (lVar1 = FUN_ram_02da36c2(*(undefined4 *)(*(int *)(param_1 + 0x14) + 0x140),
                               *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x144)), lVar1 < 1)) {
    return 1;
  }
  return 4;
}
