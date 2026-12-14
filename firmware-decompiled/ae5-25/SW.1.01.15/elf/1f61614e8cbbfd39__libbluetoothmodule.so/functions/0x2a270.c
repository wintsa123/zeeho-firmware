// 功能：0x2b6ae 的过程链接表入口，通过槽 0x695a8 转发到 BlueToothModuleImpl::BTIMPL_Disconnect_Profile_Spp(void*)，本件定义在 0x3a158。
// 名称：plt__ZN19BlueToothModuleImpl29BTIMPL_Disconnect_Profile_SppEPv
// 地址：0x2a270
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x2a274 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void _ZN19BlueToothModuleImpl29BTIMPL_Disconnect_Profile_SppEPv(void)

{
                    /* WARNING: Could not recover jumptable at 0x0002a27c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__ZN19BlueToothModuleImpl29BTIMPL_Disconnect_Profile_SppEPv_000695a8)();
  return;
}
