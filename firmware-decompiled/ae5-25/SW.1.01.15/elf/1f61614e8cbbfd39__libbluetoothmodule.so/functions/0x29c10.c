// 功能：0x2b6b4 的过程链接表入口，通过槽 0x693a0 转发到 BlueToothModuleImpl::BTIMPL_Disconnect_Profile_Hid(void*)，本件定义在 0x3a298。
// 名称：plt__ZN19BlueToothModuleImpl29BTIMPL_Disconnect_Profile_HidEPv
// 地址：0x29c10
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x29c14 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void _ZN19BlueToothModuleImpl29BTIMPL_Disconnect_Profile_HidEPv(void)

{
                    /* WARNING: Could not recover jumptable at 0x00029c1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__ZN19BlueToothModuleImpl29BTIMPL_Disconnect_Profile_HidEPv_000693a0)();
  return;
}
