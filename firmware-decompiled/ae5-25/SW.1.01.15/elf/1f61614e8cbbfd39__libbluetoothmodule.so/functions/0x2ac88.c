// 功能：0x2b816 的过程链接表入口，通过槽 0x698d4 转发到 BlueToothModuleImpl::BTPhoneIMPL_PressDtmf(void*, char)，本件定义在 0x3dccc。
// 名称：plt__ZN19BlueToothModuleImpl21BTPhoneIMPL_PressDtmfEPvc
// 地址：0x2ac88
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x2ac8c 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void _ZN19BlueToothModuleImpl21BTPhoneIMPL_PressDtmfEPvc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0002ac94. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__ZN19BlueToothModuleImpl21BTPhoneIMPL_PressDtmfEPvc_000698d4)();
  return;
}
