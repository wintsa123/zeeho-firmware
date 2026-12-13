// 功能：功能未能确认；可见将 1 写入 _DAT_c0836044 的操作。
// 名称：vfp_disable
// 地址：0xc0409eb4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void vfp_disable(void)

{
  if (_DAT_c0836044 == 0) {
    _DAT_c0836044 = 1;
  }
  return;
}
