// 功能：0x2b864 的过程链接表入口，通过槽 0x69568 转发到 BlueToothModuleImpl::BTPhonebookIMPL_cancelloading(void*)，本件定义在 0x3ec90。
// 名称：plt__ZN19BlueToothModuleImpl29BTPhonebookIMPL_cancelloadingEPv
// 地址：0x2a1a8
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x2a1ac 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void _ZN19BlueToothModuleImpl29BTPhonebookIMPL_cancelloadingEPv(void)

{
                    /* WARNING: Could not recover jumptable at 0x0002a1b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__ZN19BlueToothModuleImpl29BTPhonebookIMPL_cancelloadingEPv_00069568)();
  return;
}
