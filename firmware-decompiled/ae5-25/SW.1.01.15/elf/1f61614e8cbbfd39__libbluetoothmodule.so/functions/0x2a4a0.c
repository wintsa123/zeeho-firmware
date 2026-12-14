// 功能：0x2b71a 的过程链接表入口，通过槽 0x6965c 转发到 BlueToothModuleImpl::BTIMPL_GetSppConnectionState(void*)，本件定义在 0x3b678。
// 名称：plt__ZN19BlueToothModuleImpl28BTIMPL_GetSppConnectionStateEPv
// 地址：0x2a4a0
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x2a4a4 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void _ZN19BlueToothModuleImpl28BTIMPL_GetSppConnectionStateEPv(void)

{
                    /* WARNING: Could not recover jumptable at 0x0002a4ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__ZN19BlueToothModuleImpl28BTIMPL_GetSppConnectionStateEPv_0006965c)();
  return;
}
