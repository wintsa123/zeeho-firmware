// 功能：取性能分析钩子 __gmon_start__ 的动态槽，未绑定时返回，否则尾跳 0x10454。
// 名称：FUN_0001049c
// 地址：0x1049c
// 组件：pfifo.so
// 反编译器：ARM/Thumb 指令及动态重定位复核，手工还原伪 C

void FUN_0001049c(void)
{
  if (*(code **)0x21034 != 0)
    __gmon_start__();
}
