// 功能：sysfs hctosys 显示回调：比较 RTC 设备名是否为 rtc0，是则输出 1，否则输出 0。
// 名称：hctosys_show
// 地址：0xc05eb410
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 hctosys_show(int param_1,undefined4 param_2,char *param_3)

{
  int iVar1;

  if (DAT_c082bc18 == 0) {
    if (*(char **)(param_1 + 0x2c) == (char *)0x0) {
      iVar1 = strcmp(*(char **)(param_1 + 8),"rtc0");
    }
    else {
      iVar1 = strcmp(*(char **)(param_1 + 0x2c),"rtc0");
    }
    if (iVar1 == 0) {
      param_3[0] = '1';
      param_3[1] = '\n';
      param_3[2] = '\0';
      return 2;
    }
  }
  param_3[0] = '0';
  param_3[1] = '\n';
  param_3[2] = '\0';
  return 2;
}
