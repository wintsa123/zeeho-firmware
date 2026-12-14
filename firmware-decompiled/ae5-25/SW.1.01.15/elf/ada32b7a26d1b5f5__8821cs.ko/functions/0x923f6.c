// 功能：实现 dump_hal_runtime_trx_mode：输出日志或调试信息；调用 printk、seq_printf，使用字符串 "%s%sRTW: txpath=0x%x, rxpath=0x%x "，根据条件分支处理，包含循环遍历。
// 名称：dump_hal_runtime_trx_mode
// 地址：0x923f6
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void dump_hal_runtime_trx_mode(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_2 + 0x4558);
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: txpath=0x%x, rxpath=0x%x\n",&_LC2,&_LC2,*(undefined4 *)(iVar2 + 0x348),
             *(undefined4 *)(iVar2 + 0x34c));
    }
  }
  else {
    seq_printf(param_1,"txpath=0x%x, rxpath=0x%x\n",*(undefined4 *)(iVar2 + 0x348),
               *(undefined4 *)(iVar2 + 0x34c));
  }
  if (*(char *)(iVar2 + 0x33d) != '\0') {
    iVar1 = 0;
    do {
      if (param_1 == 0) {
        if (rtw_drv_log_level != 0) {
          printk("%s%sRTW: txpath_%uss:0x%x, num:%u\n",&_LC2,&_LC2,iVar1 + 1,
                 *(undefined4 *)(iVar2 + 0x350 + iVar1 * 4),*(undefined1 *)(iVar2 + 0x360 + iVar1));
        }
      }
      else {
        seq_printf(param_1,"txpath_%uss:0x%x, num:%u\n",iVar1 + 1,
                   *(undefined4 *)(iVar2 + 0x350 + iVar1 * 4),*(undefined1 *)(iVar2 + 0x360 + iVar1)
                  );
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < (int)(uint)*(byte *)(iVar2 + 0x33d));
  }
  return;
}
