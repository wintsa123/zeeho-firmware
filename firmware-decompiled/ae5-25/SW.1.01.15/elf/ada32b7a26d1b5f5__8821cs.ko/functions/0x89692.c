// 功能：实现 proc_get_best_chan：查询、读取或获取所需数据；调用 ATOMIC_READ、rtw_acs_info_dump、printk、seq_printf，使用字符串 "ACS disabled "，根据条件分支处理，读写参数对象字段。
// 名称：proc_get_best_chan
// 地址：0x89692
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 proc_get_best_chan(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(*(int *)(param_1 + 0x48) + 0x480);
  iVar1 = ATOMIC_READ(*(int *)(iVar2 + 0x4558) + 0x60);
  if (iVar1 == 1) {
    rtw_acs_info_dump(param_1,iVar2);
  }
  else if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk(&_LC124);
    }
  }
  else {
    seq_printf(param_1,"ACS disabled\n");
  }
  return 0;
}
