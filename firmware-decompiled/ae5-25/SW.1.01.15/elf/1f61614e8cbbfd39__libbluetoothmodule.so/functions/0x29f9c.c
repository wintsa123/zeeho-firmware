// 功能：0x2b918 的过程链接表入口，通过槽 0x694c4 转发到 BlueToothModuleImpl::BTAudioIMPL_doPreviousGroup(void*)，本件定义在 0x3f700。
// 名称：plt__ZN19BlueToothModuleImpl27BTAudioIMPL_doPreviousGroupEPv
// 地址：0x29f9c
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x29fa0 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void _ZN19BlueToothModuleImpl27BTAudioIMPL_doPreviousGroupEPv(void)

{
                    /* WARNING: Could not recover jumptable at 0x00029fa8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__ZN19BlueToothModuleImpl27BTAudioIMPL_doPreviousGroupEPv_000694c4)();
  return;
}
