// 功能：若 0xc0836040 等于线程对象 +0xf8 的地址，则把当前 VFP 状态指针清零。
// 名称：vfp_flush_hwstate
// 地址：0xc0409f88
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void vfp_flush_hwstate(int param_1)

{
  if (_DAT_c0836040 == param_1 + 0xf8) {
    _DAT_c0836040 = 0;
    return;
  }
  return;
}
