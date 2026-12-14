// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_mutex_lock、open64、pthread_mutex_unlock，使用字符串 "/dev/log_main"，并访问全局量 DAT_421b4118，根据条件分支处理。
// 名称：FUN_421a1378
// 地址：0x421a1378
// 组件：liblog.so
// 反编译器：Ghidra 12.2

void FUN_421a1378(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  pthread_mutex_lock((pthread_mutex_t *)&DAT_421b4118);
  if (DAT_421b410c != FUN_421a1378 + 1) goto LAB_421a1400;
  DAT_421b40fc = open64("/dev/log_main",0x80001);
  DAT_421b4100 = open64("/dev/log_radio",0x80001);
  DAT_421b4104 = open64("/dev/log_events",0x80001);
  DAT_421b4108 = open64("/dev/log_system",0x80001);
  DAT_421b410c = (code *)&LAB_421a148c_1;
  if (DAT_421b40fc < 0) {
    if (DAT_421b4100 < 0) {
      if (DAT_421b4104 < 0) {
        if (DAT_421b4108 < 0) {
          DAT_421b410c = (code *)&LAB_421a1370_1;
LAB_421a1422:
          DAT_421b4108 = DAT_421b40fc;
          goto LAB_421a142e;
        }
      }
      else if (DAT_421b4108 < 0) goto LAB_421a1422;
      goto LAB_421a13ee;
    }
    if (DAT_421b4108 < 0) goto LAB_421a1422;
  }
  else {
    if (DAT_421b4108 < 0) goto LAB_421a1422;
LAB_421a142e:
    if (DAT_421b4100 < 0) {
LAB_421a13ee:
      DAT_421b4100 = DAT_421b40fc;
    }
  }
  if (DAT_421b4104 < 0) {
    DAT_421b4104 = DAT_421b40fc;
  }
LAB_421a1400:
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_421b4118);
                    /* WARNING: Could not recover jumptable at 0x421a1418. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_421b410c)(param_1,param_2,param_3);
  return;
}
