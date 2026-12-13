// 功能：功能未能确认；可见将 0xf0804600 写入 _DAT_c084ad94 的操作。
// 名称：hal_i2cm_base_init
// 地址：0xc05ef0f4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void hal_i2cm_base_init(int param_1)

{
  if (param_1 == 0) {
    _DAT_c084ad94 = 0xf0804600;
  }
  return;
}
