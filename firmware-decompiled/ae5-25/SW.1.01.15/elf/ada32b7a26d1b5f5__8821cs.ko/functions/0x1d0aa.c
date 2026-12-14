// 功能：实现 proc_get_hw_status：查询、读取或获取所需数据；调用 printk、seq_printf，使用字符串 "%s%sRTW: RX FIFO full count: not check in wat…"，根据条件分支处理，读写参数对象字段。
// 名称：proc_get_hw_status
// 地址：0x1d0aa
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 proc_get_hw_status(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(*(int *)(*(int *)(param_1 + 0x48) + 0x480) + 0x14);
  if (*(char *)(*(int *)(iVar3 + 0x104) + 0x2fca) == '\0') {
    if (param_1 == 0) {
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: RX FIFO full count: not check in watch dog\n",&_LC1,&_LC1);
      }
    }
    else {
      seq_printf(param_1,"RX FIFO full count: not check in watch dog\n");
    }
  }
  else {
    iVar1 = *(int *)(iVar3 + 0x88);
    iVar2 = *(int *)(iVar3 + 0x8c);
    if (((iVar2 == 0 && iVar1 == 1) && (*(int *)(iVar3 + 0x94) == 0 && *(int *)(iVar3 + 0x90) == 1))
       && (*(int *)(iVar3 + 0x9c) == 0 && *(int *)(iVar3 + 0x98) == 1)) {
      if (param_1 == 0) {
        if (rtw_drv_log_level != 0) {
          printk("%s%sRTW: RX FIFO full count: no implementation\n",&_LC1,&_LC1);
        }
      }
      else {
        seq_printf(param_1,"RX FIFO full count: no implementation\n");
      }
    }
    else if (param_1 == 0) {
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: RX FIFO full count: last_time=%llu, current_time=%llu, differential=%llu\n"
               ,&_LC1,&_LC1,iVar2,iVar1,iVar2,*(undefined4 *)(iVar3 + 0x90),
               *(undefined4 *)(iVar3 + 0x94),*(undefined4 *)(iVar3 + 0x98),
               *(undefined4 *)(iVar3 + 0x9c));
      }
    }
    else {
      seq_printf(param_1,
                 "RX FIFO full count: last_time=%llu, current_time=%llu, differential=%llu\n",iVar1,
                 iVar2,*(undefined4 *)(iVar3 + 0x90),*(undefined4 *)(iVar3 + 0x94),
                 *(undefined4 *)(iVar3 + 0x98),*(undefined4 *)(iVar3 + 0x9c));
    }
  }
  return 0;
}
