// 功能：通过 GOT 槽 0x21020 尾跳至 rtnl_qdisc_fq_codel_set_interval 的当前绑定，保留调用方寄存器参数和 LR。
// 名称：rtnl_qdisc_fq_codel_set_interval
// 地址：0x10570
// 组件：fq_codel.so
// 反编译器：ARM/Thumb 指令及动态重定位复核，手工还原伪 C

// 寄存器伪代码。装载器填入外部目标，原型和栈参数沿用上层调用。
void rtnl_qdisc_fq_codel_set_interval(void)
{
  r12 = 0x21020;
  pc = *(code **)r12;
}
