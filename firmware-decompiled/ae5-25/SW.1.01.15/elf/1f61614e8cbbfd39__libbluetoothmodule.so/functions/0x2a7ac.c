// 功能：0x2b822 的过程链接表入口，通过槽 0x69750 转发到 BlueToothModuleImpl::BTPhoneIMPL_rejectCall(void*)，本件定义在 0x3df10。
// 名称：plt__ZN19BlueToothModuleImpl22BTPhoneIMPL_rejectCallEPv
// 地址：0x2a7ac
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x2a7b0 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void _ZN19BlueToothModuleImpl22BTPhoneIMPL_rejectCallEPv(void)

{
                    /* WARNING: Could not recover jumptable at 0x0002a7b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__ZN19BlueToothModuleImpl22BTPhoneIMPL_rejectCallEPv_00069750)();
  return;
}
