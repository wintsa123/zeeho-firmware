// 功能：0x421e5226 的过程链接表入口，通过槽 0x421fb2cc 转发到 ExeSvcControl::isResumeMode()，本件定义在 0x421e521e。
// 名称：plt__ZN13ExeSvcControl12isResumeModeEv
// 地址：0x421e4ba4
// 组件：libexesvc.so.1.0.0
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x421e4ba8 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void _ZN13ExeSvcControl12isResumeModeEv(void)

{
                    /* WARNING: Could not recover jumptable at 0x421e4bb0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__ZN13ExeSvcControl12isResumeModeEv_421fb2cc)();
  return;
}
