// 功能：0x2b6de 的过程链接表入口，通过槽 0x69280 转发到 BlueToothModuleImpl::BTIMPL_IsDiscovering()，本件定义在 0x3ac94。
// 名称：plt__ZN19BlueToothModuleImpl20BTIMPL_IsDiscoveringEv
// 地址：0x29858
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x2985c 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void _ZN19BlueToothModuleImpl20BTIMPL_IsDiscoveringEv(void)

{
                    /* WARNING: Could not recover jumptable at 0x00029864. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__ZN19BlueToothModuleImpl20BTIMPL_IsDiscoveringEv_00069280)();
  return;
}
