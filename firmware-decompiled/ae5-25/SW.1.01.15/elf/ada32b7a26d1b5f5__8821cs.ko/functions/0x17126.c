// 功能：功能未能确认；可见对 printk、seq_printf 的调用。
// 名称：dump_log_level
// 地址：0x17126
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void dump_log_level(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: drv_log_level:%d\n",&_LC1,&_LC1);
    }
  }
  else {
    seq_printf(param_1,"drv_log_level:%d\n",rtw_drv_log_level);
  }
  piVar4 = (int *)&DAT_0017f120;
  iVar3 = 0;
  do {
    piVar4 = piVar4 + 1;
    iVar2 = *piVar4;
    if (iVar2 != 0) {
      if (param_1 == 0) {
        if (rtw_drv_log_level != 0) {
          if (rtw_drv_log_level == iVar3) {
            uVar1 = 0x2b;
          }
          else {
            uVar1 = 0x20;
          }
          printk("%s%sRTW: %c %s = %d\n",&_LC1,&_LC1,uVar1,iVar2,iVar3);
        }
      }
      else {
        if (rtw_drv_log_level == iVar3) {
          uVar1 = 0x2b;
        }
        else {
          uVar1 = 0x20;
        }
        seq_printf(param_1,"%c %s = %d\n",uVar1,iVar2,iVar3);
      }
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 7);
  return;
}
