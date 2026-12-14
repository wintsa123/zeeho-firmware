// 功能：0x2b714 的过程链接表入口，通过槽 0x692f4 转发到 BlueToothModuleImpl::BTIMPL_GetPbapConnectionState(void*)，本件定义在 0x3b5b0。
// 名称：plt__ZN19BlueToothModuleImpl29BTIMPL_GetPbapConnectionStateEPv
// 地址：0x299cc
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x299d0 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void _ZN19BlueToothModuleImpl29BTIMPL_GetPbapConnectionStateEPv(void)

{
                    /* WARNING: Could not recover jumptable at 0x000299d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__ZN19BlueToothModuleImpl29BTIMPL_GetPbapConnectionStateEPv_000692f4)();
  return;
}
