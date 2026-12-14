// 功能：0x3fbbc 的过程链接表入口，通过槽 0x7e898 转发到 PlatformControlPrivate::softWareReset()，本件定义在 0x3fb24。
// 名称：plt__ZN22PlatformControlPrivate13softWareResetEv
// 地址：0x2f650
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x2f654 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void _ZN22PlatformControlPrivate13softWareResetEv(void)

{
                    /* WARNING: Could not recover jumptable at 0x0002f65c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__ZN22PlatformControlPrivate13softWareResetEv_0007e898)();
  return;
}
