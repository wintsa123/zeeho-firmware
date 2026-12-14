// 功能：0x2b82e 的过程链接表入口，通过槽 0x69690 转发到 BlueToothModuleImpl::BTPhoneIMPL_holdCall(void*)，本件定义在 0x3e188。
// 名称：plt__ZN19BlueToothModuleImpl20BTPhoneIMPL_holdCallEPv
// 地址：0x2a548
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x2a54c 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void _ZN19BlueToothModuleImpl20BTPhoneIMPL_holdCallEPv(void)

{
                    /* WARNING: Could not recover jumptable at 0x0002a554. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__ZN19BlueToothModuleImpl20BTPhoneIMPL_holdCallEPv_00069690)();
  return;
}
