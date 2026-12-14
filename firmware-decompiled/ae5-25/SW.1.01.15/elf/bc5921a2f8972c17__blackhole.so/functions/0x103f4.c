// 功能：取性能分析钩子 __gmon_start__ 的动态槽，未绑定时返回，否则尾跳 0x103ac。
// 名称：FUN_000103f4
// 地址：0x103f4
// 组件：blackhole.so
// 反编译器：ARM/Thumb 指令及动态重定位复核，手工还原伪 C

void FUN_000103f4(void)
{
  if (*(code **)0x2102c != 0)
    __gmon_start__();
}
