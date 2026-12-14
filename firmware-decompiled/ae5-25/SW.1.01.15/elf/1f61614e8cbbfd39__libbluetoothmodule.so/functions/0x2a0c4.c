// 功能：0x2b912 的过程链接表入口，通过槽 0x69520 转发到 BlueToothModuleImpl::BTAudioIMPL_doNextGroup(void*)，本件定义在 0x3f64c。
// 名称：plt__ZN19BlueToothModuleImpl23BTAudioIMPL_doNextGroupEPv
// 地址：0x2a0c4
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x2a0c8 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void _ZN19BlueToothModuleImpl23BTAudioIMPL_doNextGroupEPv(void)

{
                    /* WARNING: Could not recover jumptable at 0x0002a0d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__ZN19BlueToothModuleImpl23BTAudioIMPL_doNextGroupEPv_00069520)();
  return;
}
