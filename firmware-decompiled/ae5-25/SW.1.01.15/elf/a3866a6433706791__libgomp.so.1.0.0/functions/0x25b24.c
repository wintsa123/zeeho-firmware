// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sysconf、FUN_00019d80、pthread_self、pthread_getaffinity_np、__sched_cpucount，操作全局量 DAT_00042494、DAT_00042498，根据条件分支处理，包含循环遍历。
// 名称：FUN_00025b24
// 地址：0x25b24
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00025b24(void)

{
  uint uVar1;
  long lVar2;
  cpu_set_t *__cpuset;
  pthread_t __th;
  int iVar3;
  uint uVar4;

  lVar2 = sysconf(0x53);
  DAT_00042494 = (lVar2 + 0x1fU >> 5) << 2;
  __cpuset = (cpu_set_t *)FUN_00019d80();
  DAT_00042498 = __cpuset;
  __th = pthread_self();
LAB_00025b50:
  do {
    iVar3 = pthread_getaffinity_np(__th,DAT_00042494,__cpuset);
    if (iVar3 == 0) {
      DAT_000421d0 = __sched_cpucount(DAT_00042494,DAT_00042498);
      if (DAT_000421d0 != 0) {
        DAT_000423c4 = DAT_00042494;
        uVar4 = DAT_00042494 << 3;
        do {
          uVar1 = uVar4;
          if (uVar1 == 0) {
            DAT_00042494 = 0;
            return;
          }
          uVar4 = uVar1 - 1;
        } while ((DAT_00042494 <= uVar4 >> 3) ||
                (-1 < (int)((DAT_00042498->__bits[uVar4 >> 5] >> (uVar4 & 0x1f)) << 0x1f)));
        DAT_00042494 = (uVar1 + 0x1f >> 5) << 2;
        return;
      }
LAB_00025baa:
      DAT_00042494 = 0;
      DAT_000421d0 = 1;
      free(DAT_00042498);
      DAT_00042498 = (cpu_set_t *)0x0;
      DAT_000421d0 = sysconf(0x54);
      return;
    }
    if (iVar3 != 0x16) goto LAB_00025baa;
    if (DAT_00042494 < 0x80) {
      DAT_00042494 = 0x80;
    }
    else {
      DAT_00042494 = DAT_00042494 << 1;
      if (0x3ff < DAT_00042494) {
        __cpuset = realloc(DAT_00042498,DAT_00042494);
        if (__cpuset == (cpu_set_t *)0x0) goto LAB_00025baa;
        DAT_00042498 = __cpuset;
        goto LAB_00025b50;
      }
    }
    __cpuset = (cpu_set_t *)FUN_00019dbc(DAT_00042498,DAT_00042494);
    DAT_00042498 = __cpuset;
  } while( true );
}
