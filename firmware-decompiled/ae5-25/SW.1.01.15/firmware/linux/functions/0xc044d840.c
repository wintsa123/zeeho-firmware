// 功能：查询 alarmtimer 时钟分辨率：关中断后读取 alarmtimer 的 hrtimer 分辨率并写入 timespec 输出。
// 名称：alarm_clock_getres
// 地址：0xc044d840
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 alarm_clock_getres(undefined4 param_1,undefined4 *param_2)

{
  disableIRQinterrupts();
  if (_DAT_c0840d18 == 0) {
    return 0xffffffea;
  }
  *param_2 = 0;
  param_2[1] = DAT_c08008a0;
  return 0;
}
