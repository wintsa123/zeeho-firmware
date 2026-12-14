// 功能：实现 dump_aid_status：输出日志或调试信息；调用 dbg_rtw_zmalloc、printk、RTW_BUF_DUMP_SEL、seq_printf、dbg_rtw_mfree，使用字符串 "dump_aid_status"，根据条件分支处理，包含循环遍历。
// 名称：dump_aid_status
// 地址：0x4e9d4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void dump_aid_status(int param_1,int param_2)

{
  int iVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;

  iVar1 = dbg_rtw_zmalloc(*(undefined1 *)(param_2 + 0x1511),1,"dump_aid_status",0x439);
  if (iVar1 != 0) {
    if (*(short *)(param_2 + 0x150c) == 0) {
      sVar2 = 0;
      uVar3 = 0;
    }
    else {
      sVar2 = 0;
      uVar4 = 1;
      do {
        if (*(int *)(*(int *)(param_2 + 0x1508) + (uVar4 + 0x3fffffff) * 4) != 0) {
          *(byte *)(iVar1 + (uVar4 >> 3)) =
               (byte)(1 << (uVar4 & 7)) | *(byte *)(iVar1 + (uVar4 >> 3));
          sVar2 = sVar2 + 1;
        }
        uVar4 = uVar4 + 1 & 0xffff;
        uVar3 = (uint)*(ushort *)(param_2 + 0x150c);
      } while (uVar4 <= uVar3);
    }
    if (param_1 == 0) {
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: used_cnt:%u/%u\n",&_LC4,&_LC4,sVar2,uVar3);
      }
      RTW_BUF_DUMP_SEL(1,0,"aid_map:",1,iVar1,*(undefined1 *)(param_2 + 0x1511));
      if ((rtw_drv_log_level != 0) && (printk("%s%sRTW: \n",&_LC4,&_LC4), rtw_drv_log_level != 0)) {
        printk("%s%sRTW: %-2s %-11s\n",&_LC4,&_LC4,&_LC25,"started_aid");
        if (rtw_drv_log_level != 0) {
          printk("%s%sRTW: %2d %11d\n",&_LC4,&_LC4,*(undefined1 *)(param_2 + 0x1510),
                 *(undefined2 *)(param_2 + 0x150e));
        }
      }
    }
    else {
      seq_printf(param_1,"used_cnt:%u/%u\n");
      RTW_BUF_DUMP_SEL(1,param_1,"aid_map:",1,iVar1,*(undefined1 *)(param_2 + 0x1511));
      seq_printf(param_1,&_LC23);
      seq_printf(param_1,"%-2s %-11s\n",&_LC25,"started_aid");
      seq_printf(param_1,"%2d %11d\n",*(undefined1 *)(param_2 + 0x1510),
                 *(undefined2 *)(param_2 + 0x150e));
    }
    dbg_rtw_mfree(iVar1,*(undefined1 *)(param_2 + 0x1511),1,"dump_aid_status",1099);
  }
  return;
}
