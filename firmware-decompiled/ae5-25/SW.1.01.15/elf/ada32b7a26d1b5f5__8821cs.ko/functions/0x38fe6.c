// 功能：功能未能确认。
// 名称：scan_state_str
// 地址：0x38fe6
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined * scan_state_str(uint param_1)

{
  if (0xc < param_1) {
    param_1 = 0xd;
  }
  return (&PTR_s_SCAN_DISABLE_00118cd4)[param_1];
}
