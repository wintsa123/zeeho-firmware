// 功能：实现 _dump_regd_exc_list：输出日志或调试信息；调用 printk、seq_printf、rtw_end_of_queue_search，使用字符串 "%s%sRTW: regd_exc_num:%u "，根据条件分支处理，包含循环遍历。
// 名称：_dump_regd_exc_list
// 地址：0x46ada
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _dump_regd_exc_list(int param_1,int param_2)

{
  int iVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  int *piVar4;

  if (param_1 == 0) {
    if (rtw_drv_log_level == 0) {
      if (*(char *)(param_2 + 0x438) == '\0') {
        return;
      }
    }
    else {
      printk("%s%sRTW: regd_exc_num:%u\n",&_LC0,&_LC0,*(undefined1 *)(param_2 + 0x438));
      if (*(char *)(param_2 + 0x438) == '\0') {
        return;
      }
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: %-7s %-6s %-8s\n",&_LC0,&_LC0,"country","domain","lmt_name");
      }
    }
  }
  else {
    seq_printf(param_1,"regd_exc_num:%u\n",*(undefined1 *)(param_2 + 0x438));
    if (*(char *)(param_2 + 0x438) == '\0') {
      return;
    }
    seq_printf(param_1,"%-7s %-6s %-8s\n","country","domain","lmt_name");
  }
  piVar4 = (int *)*(int *)(param_2 + 0x430);
  while (iVar1 = rtw_end_of_queue_search(param_2 + 0x430,piVar4), iVar1 == 0) {
    iVar1 = *piVar4;
    if (param_1 == 0) {
      if (rtw_drv_log_level != 0) {
        if (*(short *)(piVar4 + 2) == 0) {
          uVar2 = 0x30;
          uVar3 = 0x30;
        }
        else {
          uVar2 = *(undefined1 *)(piVar4 + 2);
          uVar3 = *(undefined1 *)((int)piVar4 + 9);
        }
        printk("%s%sRTW:      %c%c   0x%02x %s\n",&_LC0,&_LC0,uVar2,uVar3,
               *(undefined1 *)((int)piVar4 + 10),(int)piVar4 + 0xb);
      }
    }
    else {
      if (*(short *)(piVar4 + 2) == 0) {
        uVar2 = 0x30;
        uVar3 = 0x30;
      }
      else {
        uVar2 = *(undefined1 *)(piVar4 + 2);
        uVar3 = *(undefined1 *)((int)piVar4 + 9);
      }
      seq_printf(param_1,"     %c%c   0x%02x %s\n",uVar2,uVar3,*(undefined1 *)((int)piVar4 + 10),
                 (int)piVar4 + 0xb);
    }
    piVar4 = (int *)iVar1;
  }
  return;
}
