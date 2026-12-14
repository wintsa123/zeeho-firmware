// 功能：0x13274 的过程链接表入口，通过槽 0x250c4 转发到 service_utils::EventLooper::stop()，本件定义在 0x13944。
// 名称：plt__ZN13service_utils11EventLooper4stopEv
// 地址：0x13068
// 组件：libuevent_observer.so.2.0.1
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x1306c 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void _ZN13service_utils11EventLooper4stopEv(void)

{
                    /* WARNING: Could not recover jumptable at 0x00013074. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__ZN13service_utils11EventLooper4stopEv_000250c4)();
  return;
}
