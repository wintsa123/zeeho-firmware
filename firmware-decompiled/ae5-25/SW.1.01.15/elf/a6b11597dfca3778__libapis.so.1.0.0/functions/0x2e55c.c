// 功能：0x42924 的过程链接表入口，通过槽 0x7e330 转发到 AudioControlPrivate::getVolumeByStreamType(char const*, unsigned char&)，本件定义在 0x426e0。
// 名称：plt__ZN19AudioControlPrivate21getVolumeByStreamTypeEPKcRh
// 地址：0x2e55c
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x2e560 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void _ZN19AudioControlPrivate21getVolumeByStreamTypeEPKcRh(void)

{
                    /* WARNING: Could not recover jumptable at 0x0002e568. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__ZN19AudioControlPrivate21getVolumeByStreamTypeEPKcRh_0007e330)();
  return;
}
