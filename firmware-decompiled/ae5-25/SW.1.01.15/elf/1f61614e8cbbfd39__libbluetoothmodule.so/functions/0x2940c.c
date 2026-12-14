// 功能：0x2b7f2 的过程链接表入口，通过槽 0x69128 转发到 BlueToothModuleImpl::BTPhoneIMPL_getProgressCallPhone()，本件定义在 0x3d3e4。
// 名称：plt__ZN19BlueToothModuleImpl32BTPhoneIMPL_getProgressCallPhoneEv
// 地址：0x2940c
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x29410 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void _ZN19BlueToothModuleImpl32BTPhoneIMPL_getProgressCallPhoneEv(void)

{
                    /* WARNING: Could not recover jumptable at 0x00029418. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__ZN19BlueToothModuleImpl32BTPhoneIMPL_getProgressCallPhoneEv_00069128)();
  return;
}
