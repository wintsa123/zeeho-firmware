// 功能：通过 GOT 槽 0x21024 尾跳至 rtnl_qdisc_hfsc_set_defcls 的当前绑定，保留调用方寄存器参数和 LR。
// 名称：rtnl_qdisc_hfsc_set_defcls
// 地址：0x10654
// 组件：hfsc.so
// 反编译器：ARM/Thumb 指令及动态重定位复核，手工还原伪 C

// 寄存器伪代码。装载器填入外部目标，原型和栈参数沿用上层调用。
void rtnl_qdisc_hfsc_set_defcls(void)
{
  r12 = 0x21024;
  pc = *(code **)r12;
}
