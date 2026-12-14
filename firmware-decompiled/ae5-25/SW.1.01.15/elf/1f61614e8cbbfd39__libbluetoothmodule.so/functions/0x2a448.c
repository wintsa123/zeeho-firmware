// 功能：0x2b6ea 的过程链接表入口，通过槽 0x69640 转发到 BlueToothModuleImpl::BTIMPL_StartDiscovery()，本件定义在 0x3ae5c。
// 名称：plt__ZN19BlueToothModuleImpl21BTIMPL_StartDiscoveryEv
// 地址：0x2a448
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x2a44c 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void _ZN19BlueToothModuleImpl21BTIMPL_StartDiscoveryEv(void)

{
                    /* WARNING: Could not recover jumptable at 0x0002a454. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__ZN19BlueToothModuleImpl21BTIMPL_StartDiscoveryEv_00069640)();
  return;
}
