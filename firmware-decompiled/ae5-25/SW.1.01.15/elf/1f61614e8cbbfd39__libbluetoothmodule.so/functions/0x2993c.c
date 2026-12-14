// 功能：0x2b7a0 的过程链接表入口，通过槽 0x692c8 转发到 BlueToothModuleImpl::BTIMPL_GetDeviceUuid(void*, _BtSrvUuid*)，本件定义在 0x3cb00。
// 名称：plt__ZN19BlueToothModuleImpl20BTIMPL_GetDeviceUuidEPvP10_BtSrvUuid
// 地址：0x2993c
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x29940 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void _ZN19BlueToothModuleImpl20BTIMPL_GetDeviceUuidEPvP10_BtSrvUuid(void)

{
                    /* WARNING: Could not recover jumptable at 0x00029948. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__ZN19BlueToothModuleImpl20BTIMPL_GetDeviceUuidEPvP10_BtSrvUuid_000692c8)();
  return;
}
