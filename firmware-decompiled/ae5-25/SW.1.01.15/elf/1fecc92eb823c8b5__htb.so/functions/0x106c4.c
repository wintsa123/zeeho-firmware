// 功能：通过 GOT 槽 0x22034 尾跳至 rtnl_htb_set_quantum 的当前绑定，保留调用方寄存器参数和 LR。
// 名称：rtnl_htb_set_quantum
// 地址：0x106c4
// 组件：htb.so
// 反编译器：ARM/Thumb 指令及动态重定位复核，手工还原伪 C

// 寄存器伪代码。装载器填入外部目标，原型和栈参数沿用上层调用。
void rtnl_htb_set_quantum(void)
{
  r12 = 0x22034;
  pc = *(code **)r12;
}
