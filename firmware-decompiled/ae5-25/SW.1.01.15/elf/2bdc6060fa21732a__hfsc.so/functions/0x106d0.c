// 功能：兼作 Thumb 跳板的 ARM 续段，通过 GOT 槽 0x2104c 尾跳至 nl_cli_tc_unregister 的当前绑定，保留调用方寄存器参数和 LR。
// 名称：nl_cli_tc_unregister
// 地址：0x106d0
// 组件：hfsc.so
// 反编译器：ARM/Thumb 指令及动态重定位复核，手工还原伪 C

// 寄存器伪代码。装载器填入外部目标，原型和栈参数沿用上层调用。
void nl_cli_tc_unregister(void)
{
  r12 = 0x2104c;
  pc = *(code **)r12;
}
