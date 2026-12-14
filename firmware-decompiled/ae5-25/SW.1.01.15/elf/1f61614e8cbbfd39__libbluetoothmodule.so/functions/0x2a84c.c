// 功能：0x2b794 的过程链接表入口，通过槽 0x69780 转发到 BlueToothModuleImpl::BTIMPL_AllowHfpDsp()，本件定义在 0x36b7c。
// 名称：plt__ZN19BlueToothModuleImpl18BTIMPL_AllowHfpDspEv
// 地址：0x2a84c
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x2a850 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void _ZN19BlueToothModuleImpl18BTIMPL_AllowHfpDspEv(void)

{
                    /* WARNING: Could not recover jumptable at 0x0002a858. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__ZN19BlueToothModuleImpl18BTIMPL_AllowHfpDspEv_00069780)();
  return;
}
