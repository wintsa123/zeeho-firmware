// 功能：实现 proc_get_sec_cam：查询、读取或获取所需数据；调用 printk、dump_sec_cam_map、_rtw_read16、seq_printf、dump_sec_cam，使用字符串 "%s%sRTW: sec_cap:0x%02x "，根据条件分支处理，读写参数对象字段。
// 名称：proc_get_sec_cam
// 地址：0x88768
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 proc_get_sec_cam(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(*(int *)(param_1 + 0x48) + 0x480);
  iVar2 = *(int *)(iVar3 + 0x14);
  if (param_1 == 0) {
    if ((rtw_drv_log_level != 0) &&
       (printk("%s%sRTW: sec_cap:0x%02x\n",&_LC1,&_LC1,*(undefined1 *)(iVar2 + 0x344),param_4),
       rtw_drv_log_level != 0)) {
      printk("%s%sRTW: flags:0x%08x\n",&_LC1,&_LC1,*(undefined4 *)(iVar2 + 0x348));
      if ((rtw_drv_log_level != 0) && (printk("%s%sRTW: \n",&_LC1,&_LC1), rtw_drv_log_level != 0)) {
        printk("%s%sRTW: max_num:%u\n",&_LC1,&_LC1,*(undefined1 *)(iVar2 + 0x34c));
        if (rtw_drv_log_level != 0) {
          printk("%s%sRTW: used:\n",&_LC1,&_LC1);
        }
      }
    }
    dump_sec_cam_map(0,iVar2 + 0x350,*(undefined1 *)(iVar2 + 0x34c));
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: \n",&_LC1,&_LC1);
      if (rtw_drv_log_level != 0) {
        uVar1 = _rtw_read16(iVar3,0x680);
        printk("%s%sRTW: reg_scr:0x%04x\n",&_LC1,&_LC1,uVar1);
        if (rtw_drv_log_level != 0) {
          printk("%s%sRTW: \n",&_LC1,&_LC1);
        }
      }
    }
  }
  else {
    seq_printf(param_1,"sec_cap:0x%02x\n",*(undefined1 *)(iVar2 + 0x344));
    seq_printf(param_1,"flags:0x%08x\n",*(undefined4 *)(iVar2 + 0x348));
    seq_printf(param_1,&_LC180);
    seq_printf(param_1,"max_num:%u\n",*(undefined1 *)(iVar2 + 0x34c));
    seq_printf(param_1,"used:\n");
    dump_sec_cam_map(param_1,iVar2 + 0x350,*(undefined1 *)(iVar2 + 0x34c));
    seq_printf(param_1,&_LC180);
    uVar1 = _rtw_read16(iVar3,0x680);
    seq_printf(param_1,"reg_scr:0x%04x\n",uVar1);
    seq_printf(param_1,&_LC180);
  }
  dump_sec_cam(param_1,iVar3);
  return 0;
}
