// 功能：终结数组首项。一次性标志未置位时按需调用 __cxa_finalize，检查克隆表注销后写入标志 1。
// 名称：_FINI_0
// 地址：0x10554
// 组件：cgroup.so
// 反编译器：ARM/Thumb 指令及动态重定位复核，手工还原伪 C

void _FINI_0(void)
{
  if (DAT_00021090 != 0) return;
  if (*(code **)0x21030 != 0)
    __cxa_finalize(DAT_00021044);
  FUN_000104f4();
  DAT_00021090 = 1;
}
