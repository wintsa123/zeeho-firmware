// 功能：0x2b770 的过程链接表入口，通过槽 0x69038 转发到 BlueToothModuleImpl::BTIMPL_SetServiceEnable()，本件定义在 0x3c8d0。
// 名称：plt__ZN19BlueToothModuleImpl23BTIMPL_SetServiceEnableEv
// 地址：0x29104
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x29108 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void _ZN19BlueToothModuleImpl23BTIMPL_SetServiceEnableEv(void)

{
                    /* WARNING: Could not recover jumptable at 0x00029110. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__ZN19BlueToothModuleImpl23BTIMPL_SetServiceEnableEv_00069038)();
  return;
}
