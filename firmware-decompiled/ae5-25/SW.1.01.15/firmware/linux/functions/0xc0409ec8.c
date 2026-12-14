// 功能：当前 VFP 硬件状态与线程保存区匹配时调用 vfp_save_state 同步。
// 名称：vfp_sync_hwstate
// 地址：0xc0409ec8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void vfp_sync_hwstate(int param_1)

{
  uint in_fpexc;

  if (_DAT_c0836040 == param_1 + 0xf8) {
    vfp_save_state(_DAT_c0836040,in_fpexc | 0x40000000);
    return;
  }
  return;
}
