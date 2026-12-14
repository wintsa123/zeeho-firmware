// 功能：通过 GOT 槽 0x2102c 尾跳至 rtnl_class_hfsc_set_usc 的当前绑定，保留调用方寄存器参数和 LR。
// 名称：rtnl_class_hfsc_set_usc
// 地址：0x1066c
// 组件：hfsc.so
// 反编译器：ARM/Thumb 指令及动态重定位复核，手工还原伪 C

// 寄存器伪代码。装载器填入外部目标，原型和栈参数沿用上层调用。
void rtnl_class_hfsc_set_usc(void)
{
  r12 = 0x2102c;
  pc = *(code **)r12;
}
