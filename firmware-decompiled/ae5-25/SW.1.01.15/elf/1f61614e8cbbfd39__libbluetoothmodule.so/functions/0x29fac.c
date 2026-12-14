// 功能：0x2b732 的过程链接表入口，通过槽 0x694c8 转发到 BlueToothModuleImpl::BTSrv_setPairingConfirmation(_BTAddr*, bool)，本件定义在 0x40008。
// 名称：plt__ZN19BlueToothModuleImpl28BTSrv_setPairingConfirmationEP7_BTAddrb
// 地址：0x29fac
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x29fb0 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void _ZN19BlueToothModuleImpl28BTSrv_setPairingConfirmationEP7_BTAddrb(void)

{
                    /* WARNING: Could not recover jumptable at 0x00029fb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__ZN19BlueToothModuleImpl28BTSrv_setPairingConfirmationEP7_BTAddrb_000694c8)();
  return;
}
