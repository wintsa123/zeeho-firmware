// 功能：退出当前调速器：若 policy 已设置 governor，则调用其 exit 回调并释放模块引用。
// 名称：cpufreq_exit_governor
// 地址：0xc05f1508
// 组件：Linux
// 反编译器：Ghidra 12.2

void cpufreq_exit_governor(int param_1)

{
  int iVar1;

  if (DAT_c084afac != '\0') {
    return;
  }
  iVar1 = *(int *)(param_1 + 0x40);
  if (iVar1 == 0) {
    return;
  }
  if (*(code **)(iVar1 + 0x14) != (code *)0x0) {
    (**(code **)(iVar1 + 0x14))();
    iVar1 = *(int *)(param_1 + 0x40);
  }
  module_put(*(undefined4 *)(iVar1 + 0x38));
  return;
}
