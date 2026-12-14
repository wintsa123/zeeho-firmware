// 功能：Thumb 入口切换到 ARM，通过 GOT 槽 0x2102c 尾跳至 nl_cli_tc_unregister 的当前绑定，保留调用方寄存器参数和 LR。
// 名称：nl_cli_tc_unregister
// 地址：0x104a0
// 组件：cgroup.so
// 反编译器：ARM/Thumb 指令及动态重定位复核，手工还原伪 C

// 寄存器伪代码。装载器填入外部目标，原型和栈参数沿用上层调用。
void nl_cli_tc_unregister(void)
{
  r12 = 0x2102c;
  pc = *(code **)r12;
}
