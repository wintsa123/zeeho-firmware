// 功能：功能未能确认；可见对 mutex_lock、proc_dointvec 的调用。
// 名称：sched_rr_handler
// 地址：0xc04357a0
// 组件：Linux
// 反编译器：Ghidra 12.2

int sched_rr_handler(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                    undefined4 param_5)

{
  int iVar1;

  mutex_lock(&DAT_c0809434);
  iVar1 = proc_dointvec(param_1,param_2,param_3,param_4,param_5);
  if (iVar1 == 0 && param_2 != 0) {
    if (DAT_c0809e04 < 1) {
      DAT_c0809e04 = 10;
    }
    else {
      DAT_c0809e04 = __msecs_to_jiffies();
    }
  }
  mutex_unlock(&DAT_c0809434);
  return iVar1;
}
