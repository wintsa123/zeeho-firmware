// 功能：实现 rtw_dump_bcn_keys：输出日志或调试信息；调用 _rtw_memcpy、printk、s、RTW_BUF_DUMP_SEL、seq_printf，使用字符串 "%s%sRTW: ssid = %s (len = %u) "，根据条件分支处理，读写参数对象字段。
// 名称：rtw_dump_bcn_keys
// 地址：0x3f808
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_dump_bcn_keys(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auStack_31 [37];

  _rtw_memcpy(auStack_31,param_2,*(undefined4 *)(param_2 + 0x20));
  iVar1 = *(int *)(param_2 + 0x20);
  auStack_31[iVar1] = 0;
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: ssid = %s (len = %u)\n",&_LC2,&_LC2,auStack_31,iVar1);
      if (rtw_drv_log_level != 0) {
        uVar2 = (uint)*(byte *)(param_2 + 0x26);
        uVar3 = (uint)*(byte *)(param_2 + 0x25);
        printk("%s%sRTW: ch = %u,%u,%u\n",&_LC2,&_LC2,*(undefined1 *)(param_2 + 0x24),uVar3,uVar2);
        if (rtw_drv_log_level != 0) {
          printk("%s%sRTW: proto_cap = 0x%02x\n",&_LC2,&_LC2,*(undefined1 *)(param_2 + 0x27),uVar3,
                 uVar2);
        }
      }
    }
    RTW_BUF_DUMP_SEL(1,0,"rate_set = ",1,param_2 + 0x28,*(undefined1 *)(param_2 + 0x34));
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: sec = %d, group = 0x%x, pair = 0x%x, akm = 0x%08x\n",&_LC2,&_LC2,
             *(undefined4 *)(param_2 + 0x38),*(undefined4 *)(param_2 + 0x40),
             *(undefined4 *)(param_2 + 0x3c),*(undefined4 *)(param_2 + 0x44));
    }
  }
  else {
    seq_printf(param_1,"ssid = %s (len = %u)\n",auStack_31);
    seq_printf(param_1,"ch = %u,%u,%u\n",*(undefined1 *)(param_2 + 0x24),
               *(undefined1 *)(param_2 + 0x25),*(undefined1 *)(param_2 + 0x26));
    seq_printf(param_1,"proto_cap = 0x%02x\n",*(undefined1 *)(param_2 + 0x27));
    RTW_BUF_DUMP_SEL(1,param_1,"rate_set = ",1,param_2 + 0x28,*(undefined1 *)(param_2 + 0x34));
    seq_printf(param_1,"sec = %d, group = 0x%x, pair = 0x%x, akm = 0x%08x\n",
               *(undefined4 *)(param_2 + 0x38),*(undefined4 *)(param_2 + 0x40),
               *(undefined4 *)(param_2 + 0x3c),*(undefined4 *)(param_2 + 0x44));
  }
  return;
}
