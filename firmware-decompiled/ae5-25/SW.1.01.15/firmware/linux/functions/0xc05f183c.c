// 功能：读取 CPU 当前频率的内部实现：调用驱动 get 回调，若与 policy->cur 不一致则标记失步并调度工作队列更新。
// 名称：__cpufreq_get
// 地址：0xc05f183c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cpufreq_get(int *param_1)

{
  int iVar1;

  if ((-1 < *param_1 << 0x1f) || (*(code **)(_DAT_c084af30 + 0x3c) == (code *)0x0)) {
    return 0;
  }
  iVar1 = (**(code **)(_DAT_c084af30 + 0x3c))(param_1[4]);
  if (*(char *)((int)param_1 + 0xbd) == '\0') {
    if (iVar1 == 0) {
      return 0;
    }
    if ((param_1[0xb] != 0) &&
       (((uint)(param_1[0xb] != iVar1) & (*(byte *)(_DAT_c084af30 + 0x10) ^ 2) >> 1) != 0)) {
      cpufreq_out_of_sync(param_1,iVar1);
      queue_work_on(1,0,param_1 + 0x16);
    }
  }
  return iVar1;
}
