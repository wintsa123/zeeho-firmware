// 功能：刷新 policy 当前频率：调用驱动 get 回调，若频率变化且驱动配置不支持目标索引方式则触发失步通知。
// 名称：cpufreq_update_current_freq
// 地址：0xc05f190c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int cpufreq_update_current_freq(int param_1)

{
  int iVar1;

  iVar1 = (**(code **)(_DAT_c084af30 + 0x3c))(*(undefined4 *)(param_1 + 0x10));
  if (iVar1 != 0) {
    if (*(int *)(param_1 + 0x2c) == 0) {
      *(int *)(param_1 + 0x2c) = iVar1;
      return iVar1;
    }
    if ((*(int *)(param_1 + 0x2c) != iVar1) &&
       ((*(int *)(_DAT_c084af30 + 0x28) != 0 || (*(int *)(_DAT_c084af30 + 0x24) != 0)))) {
      cpufreq_out_of_sync(param_1,iVar1);
    }
  }
  return iVar1;
}
