// 功能：取性能分析钩子 __gmon_start__ 的动态槽，未绑定时返回，否则尾跳 0x10478。
// 名称：FUN_000104cc
// 地址：0x104cc
// 组件：bfifo.so
// 反编译器：ARM/Thumb 指令及动态重定位复核，手工还原伪 C

void FUN_000104cc(void)
{
  if (*(code **)0x21038 != 0)
    __gmon_start__();
}
