// 功能：0x2b906 的过程链接表入口，通过槽 0x692e8 转发到 BlueToothModuleImpl::BTAudioIMPL_getAvrcpPlayerAppSettingValue(void*)，本件定义在 0x3f4e4。
// 名称：plt__ZN19BlueToothModuleImpl41BTAudioIMPL_getAvrcpPlayerAppSettingValueEPv
// 地址：0x299a4
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x299a8 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void _ZN19BlueToothModuleImpl41BTAudioIMPL_getAvrcpPlayerAppSettingValueEPv(void)

{
                    /* WARNING: Could not recover jumptable at 0x000299b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__ZN19BlueToothModuleImpl41BTAudioIMPL_getAvrcpPlayerAppSettingValueEPv_000692e8)();
  return;
}
