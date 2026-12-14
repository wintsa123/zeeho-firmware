// 功能：通过 GOT 槽 0x2203c 尾跳至 rtnl_htb_set_cbuffer 的当前绑定，保留调用方寄存器参数和 LR。
// 名称：rtnl_htb_set_cbuffer
// 地址：0x106dc
// 组件：htb.so
// 反编译器：ARM/Thumb 指令及动态重定位复核，手工还原伪 C

// 寄存器伪代码。装载器填入外部目标，原型和栈参数沿用上层调用。
void rtnl_htb_set_cbuffer(void)
{
  r12 = 0x2203c;
  pc = *(code **)r12;
}
