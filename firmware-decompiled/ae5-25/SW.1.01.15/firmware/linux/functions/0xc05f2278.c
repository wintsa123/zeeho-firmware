// 功能：刷新指定 CPU 策略：取得 policy 写锁并复制当前策略，调用驱动 get 更新频率后再调用 cpufreq_set_policy 应用并释放引用。
// 名称：cpufreq_update_policy
// 地址：0xc05f2278
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 cpufreq_update_policy(void)

{
  void *__src;
  undefined4 uVar1;
  undefined1 auStack_f0 [36];
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  int iStack_c4;

  __src = (void *)cpufreq_cpu_get();
  if (__src == (void *)0x0) {
    return 0xffffffed;
  }
  down_write((int)__src + 0xb0);
  mmiocpy(auStack_f0,__src,0xe0);
  uStack_cc = *(undefined4 *)((int)__src + 0x68);
  uStack_c8 = *(undefined4 *)((int)__src + 0x6c);
  if ((*(int *)(_DAT_c084af30 + 0x3c) != 0) && (*(int *)(_DAT_c084af30 + 0x20) == 0)) {
    uVar1 = 0xfffffff5;
    if (DAT_c084afac != '\0') goto LAB_c05f22be;
    iStack_c4 = cpufreq_update_current_freq(__src);
    if (iStack_c4 == 0) {
      uVar1 = 0xfffffffb;
      warn_slowpath_null("drivers/cpufreq/cpufreq.c",0x8ff);
      goto LAB_c05f22be;
    }
  }
  uVar1 = cpufreq_set_policy(__src,auStack_f0);
LAB_c05f22be:
  up_write((int)__src + 0xb0);
  kobject_put((int)__src + 0x80);
  return uVar1;
}
