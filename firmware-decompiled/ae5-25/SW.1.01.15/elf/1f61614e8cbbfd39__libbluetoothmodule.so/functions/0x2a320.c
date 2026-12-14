// 功能：0x2b70e 的过程链接表入口，通过槽 0x695e0 转发到 BlueToothModuleImpl::BTIMPL_GetA2dpConnectionState(void*)，本件定义在 0x3b4e8。
// 名称：plt__ZN19BlueToothModuleImpl29BTIMPL_GetA2dpConnectionStateEPv
// 地址：0x2a320
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x2a324 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void _ZN19BlueToothModuleImpl29BTIMPL_GetA2dpConnectionStateEPv(void)

{
                    /* WARNING: Could not recover jumptable at 0x0002a32c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__ZN19BlueToothModuleImpl29BTIMPL_GetA2dpConnectionStateEPv_000695e0)();
  return;
}
