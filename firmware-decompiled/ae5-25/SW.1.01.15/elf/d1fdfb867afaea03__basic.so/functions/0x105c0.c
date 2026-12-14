// 功能：取性能分析钩子 __gmon_start__ 的动态槽，未绑定时返回，否则尾跳 0x10554。
// 名称：FUN_000105c0
// 地址：0x105c0
// 组件：basic.so
// 反编译器：ARM/Thumb 指令及动态重定位复核，手工还原伪 C

void FUN_000105c0(void)
{
  if (*(code **)0x21048 != 0)
    __gmon_start__();
}
