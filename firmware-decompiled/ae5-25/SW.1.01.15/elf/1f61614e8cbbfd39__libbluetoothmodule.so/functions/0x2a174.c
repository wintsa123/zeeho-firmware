// 功能：0x2b834 的过程链接表入口，通过槽 0x69558 转发到 BlueToothModuleImpl::BTPhoneIMPL_activateVoiceRecognition(void*)，本件定义在 0x3e2c4。
// 名称：plt__ZN19BlueToothModuleImpl36BTPhoneIMPL_activateVoiceRecognitionEPv
// 地址：0x2a174
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x2a178 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void _ZN19BlueToothModuleImpl36BTPhoneIMPL_activateVoiceRecognitionEPv(void)

{
                    /* WARNING: Could not recover jumptable at 0x0002a180. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__ZN19BlueToothModuleImpl36BTPhoneIMPL_activateVoiceRecognitionEPv_00069558)();
  return;
}
