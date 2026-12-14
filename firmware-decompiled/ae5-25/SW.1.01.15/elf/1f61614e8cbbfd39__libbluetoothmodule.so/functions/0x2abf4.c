// 功能：0x2b7d4 的过程链接表入口，通过槽 0x698a8 转发到 BlueToothModuleImpl::BTPhoneIMPL_isCallProgressing()，本件定义在 0x3d040。
// 名称：plt__ZN19BlueToothModuleImpl29BTPhoneIMPL_isCallProgressingEv
// 地址：0x2abf4
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x2abf8 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void _ZN19BlueToothModuleImpl29BTPhoneIMPL_isCallProgressingEv(void)

{
                    /* WARNING: Could not recover jumptable at 0x0002ac00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__ZN19BlueToothModuleImpl29BTPhoneIMPL_isCallProgressingEv_000698a8)();
  return;
}
