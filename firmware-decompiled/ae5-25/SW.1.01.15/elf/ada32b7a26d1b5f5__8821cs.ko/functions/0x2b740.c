// 功能：内部函数：作为内部辅助例程执行数据处理；调用 rtw_ieee802_11_parse_elems、printk、ATOMIC_SET，使用字符串 "%s%sRTW: %s: parse fail for %02x:%02x:%02x:%0…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002b740
// 地址：0x2b740
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void FUN_0002b740(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined1 auStack_e8 [160];
  int local_48;
  char local_44;

  if (*(char *)(param_1 + 0x2edb) == '\0') {
    return;
  }
  if (((*(uint *)(param_1 + 0x18) & 0x10) != 0) && (*(char *)(param_1 + 0xf84) == '\x01')) {
    iVar1 = rtw_ieee802_11_parse_elems(param_2 + 0x24,param_3 + -0x24,auStack_e8);
    if (iVar1 == -1) {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: %s: parse fail for %02x:%02x:%02x:%02x:%02x:%02x\n",&_LC1,&_LC1,
               "rtw_check_legacy_ap",*(undefined1 *)(param_2 + 0x10),*(undefined1 *)(param_2 + 0x11)
               ,*(undefined1 *)(param_2 + 0x12),*(undefined1 *)(param_2 + 0x13),
               *(undefined1 *)(param_2 + 0x14),*(undefined1 *)(param_2 + 0x15));
      }
    }
    else if ((local_48 == 0) && (local_44 == '\0')) {
      ATOMIC_SET(param_1 + 0x64c,1);
      ATOMIC_SET(param_1 + 0x65c,1);
    }
  }
  return;
}
