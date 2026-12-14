// 功能：0x2b804 的过程链接表入口，通过槽 0x69378 转发到 BlueToothModuleImpl::BTPhoneIMPL_getProgressingCallNum(void*, char*)，本件定义在 0x3d86c。
// 名称：plt__ZN19BlueToothModuleImpl33BTPhoneIMPL_getProgressingCallNumEPvPc
// 地址：0x29b80
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x29b84 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void _ZN19BlueToothModuleImpl33BTPhoneIMPL_getProgressingCallNumEPvPc(void)

{
                    /* WARNING: Could not recover jumptable at 0x00029b8c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__ZN19BlueToothModuleImpl33BTPhoneIMPL_getProgressingCallNumEPvPc_00069378)();
  return;
}
