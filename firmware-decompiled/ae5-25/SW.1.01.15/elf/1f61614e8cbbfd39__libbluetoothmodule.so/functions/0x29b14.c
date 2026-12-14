// 功能：0x2b8f4 的过程链接表入口，通过槽 0x69358 转发到 BlueToothModuleImpl::BTAudioIMPL_getAvrcpVersion(void*, unsigned short*)，本件定义在 0x36bb4。
// 名称：plt__ZN19BlueToothModuleImpl27BTAudioIMPL_getAvrcpVersionEPvPt
// 地址：0x29b14
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x29b18 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void _ZN19BlueToothModuleImpl27BTAudioIMPL_getAvrcpVersionEPvPt(void)

{
                    /* WARNING: Could not recover jumptable at 0x00029b20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__ZN19BlueToothModuleImpl27BTAudioIMPL_getAvrcpVersionEPvPt_00069358)();
  return;
}
