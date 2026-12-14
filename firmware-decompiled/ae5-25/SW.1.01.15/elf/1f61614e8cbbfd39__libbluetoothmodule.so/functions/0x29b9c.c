// 功能：0x2b6f6 的过程链接表入口，通过槽 0x69380 转发到 BlueToothModuleImpl::BTIMPL_CreateBond(void*)，本件定义在 0x3b02c。
// 名称：plt__ZN19BlueToothModuleImpl17BTIMPL_CreateBondEPv
// 地址：0x29b9c
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x29ba0 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void _ZN19BlueToothModuleImpl17BTIMPL_CreateBondEPv(void)

{
                    /* WARNING: Could not recover jumptable at 0x00029ba8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__ZN19BlueToothModuleImpl17BTIMPL_CreateBondEPv_00069380)();
  return;
}
