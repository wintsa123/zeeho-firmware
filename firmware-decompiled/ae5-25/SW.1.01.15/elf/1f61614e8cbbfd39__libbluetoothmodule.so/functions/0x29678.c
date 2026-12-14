// 功能：0x2b6e4 的过程链接表入口，通过槽 0x691ec 转发到 BlueToothModuleImpl::BTIMPL_CancelDiscovery()，本件定义在 0x3ad44。
// 名称：plt__ZN19BlueToothModuleImpl22BTIMPL_CancelDiscoveryEv
// 地址：0x29678
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x2967c 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void _ZN19BlueToothModuleImpl22BTIMPL_CancelDiscoveryEv(void)

{
                    /* WARNING: Could not recover jumptable at 0x00029684. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__ZN19BlueToothModuleImpl22BTIMPL_CancelDiscoveryEv_000691ec)();
  return;
}
