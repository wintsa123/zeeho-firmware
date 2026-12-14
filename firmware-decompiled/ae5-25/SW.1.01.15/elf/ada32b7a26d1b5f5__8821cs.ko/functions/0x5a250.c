// 功能：实现 rtw_sctx_wait：执行同步、等待或加解锁操作；调用 __msecs_to_jiffies、wait_for_completion_timeout、printk，使用字符串 "%s%sRTW: %s timeout: %s "，根据条件分支处理，读写参数对象字段。
// 名称：rtw_sctx_wait
// 地址：0x5a250
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool rtw_sctx_wait(int param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;

  uVar3 = 0x7fffffff;
  if (*(int *)(param_1 + 4) != 0) {
    uVar3 = __msecs_to_jiffies(*(int *)(param_1 + 4),0x7fffffff);
  }
  iVar2 = wait_for_completion_timeout(param_1 + 0xc,uVar3);
  if (iVar2 == 0) {
    if (rtw_drv_log_level < 4) {
      bVar1 = false;
    }
    else {
      printk("%s%sRTW: %s timeout: %s\n",&_LC1,&_LC1,"rtw_sctx_wait",param_2);
      bVar1 = false;
    }
  }
  else {
    bVar1 = *(int *)(param_1 + 8) == 0;
  }
  return bVar1;
}
