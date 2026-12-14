// 功能：0x2b7f8 的过程链接表入口，通过槽 0x692c4 转发到 BlueToothModuleImpl::BTPhoneIMPL_getIncomingCallNum(void*, char*)，本件定义在 0x3d4a8。
// 名称：plt__ZN19BlueToothModuleImpl30BTPhoneIMPL_getIncomingCallNumEPvPc
// 地址：0x2992c
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x29930 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void _ZN19BlueToothModuleImpl30BTPhoneIMPL_getIncomingCallNumEPvPc(void)

{
                    /* WARNING: Could not recover jumptable at 0x00029938. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__ZN19BlueToothModuleImpl30BTPhoneIMPL_getIncomingCallNumEPvPc_000692c4)();
  return;
}
