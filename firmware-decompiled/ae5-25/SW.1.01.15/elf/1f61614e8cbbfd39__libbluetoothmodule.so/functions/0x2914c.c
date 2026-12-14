// 功能：0x2b9a8 的过程链接表入口，通过槽 0x6904c 转发到 BlueToothModuleImpl::BTAudioIMPL_SetAbsoluteVolume(_BTAddr*, unsigned char)，本件定义在 0x3fe98。
// 名称：plt__ZN19BlueToothModuleImpl29BTAudioIMPL_SetAbsoluteVolumeEP7_BTAddrh
// 地址：0x2914c
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x29150 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void _ZN19BlueToothModuleImpl29BTAudioIMPL_SetAbsoluteVolumeEP7_BTAddrh(void)

{
                    /* WARNING: Could not recover jumptable at 0x00029158. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__ZN19BlueToothModuleImpl29BTAudioIMPL_SetAbsoluteVolumeEP7_BTAddrh_0006904c)();
  return;
}
