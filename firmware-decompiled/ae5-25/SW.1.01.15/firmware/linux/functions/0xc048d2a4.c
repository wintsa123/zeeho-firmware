// 功能：功能未能确认；可见将 0xffffffff 写入 param_1 偏移 0x280 处的操作。
// 名称：__cleancache_invalidate_fs
// 地址：0xc048d2a4
// 组件：Linux
// 反编译器：Ghidra 12.2

void __cleancache_invalidate_fs(int param_1)

{
  uint uVar1;

  uVar1 = *(uint *)(param_1 + 0x280);
  *(undefined4 *)(param_1 + 0x280) = 0xffffffff;
  uVar1 = ~uVar1 >> 0x1f;
  if (DAT_c0800984 == 0) {
    uVar1 = 0;
  }
  if (uVar1 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0xc048d2cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_c0800984 + 0x18))();
  return;
}
