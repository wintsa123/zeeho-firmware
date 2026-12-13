// 功能：将 1 写入 DAT_c08480ac。
// 名称：calibration_delay_done
// 地址：0xc052ce20
// 组件：Linux
// 反编译器：Ghidra 12.2

void calibration_delay_done(void)

{
  DAT_c08480ac = 1;
  return;
}
