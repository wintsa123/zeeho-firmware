// 功能：内部函数：作为内部辅助例程执行数据处理；调用 rtw_del_rx_ampdu_test_trigger_no_tx_fail、FUN_00031936、printk、s、issue_del_ba_ex，使用字符串 "%s%sRTW: %s(%s) ra=%02x:%02x:%02x:%02x:%02x:%…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00034f88
// 地址：0x34f88
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int FUN_00034f88(int param_1,int param_2,int param_3,uint param_4,char param_5,int param_6)

{
  undefined1 uVar1;
  byte bVar2;
  int iVar3;

  if (param_3 == 0) {
    iVar3 = 0;
  }
  else if (param_2 == 0) {
    if ((param_5 == '\0') && (*(char *)(param_4 * 0x3c + param_3 + 0x745) != '\x01')) {
      iVar3 = 1;
    }
    else {
      iVar3 = param_4 * 0x3c + param_3;
      uVar1 = *(undefined1 *)(iVar3 + 0x74b);
      *(undefined1 *)(iVar3 + 0x745) = 0;
      *(undefined1 *)(iVar3 + 0x74b) = 0xff;
      iVar3 = rtw_del_rx_ampdu_test_trigger_no_tx_fail(param_1);
      if (iVar3 == 0) {
        if (param_6 == 0) {
          FUN_00031936(param_1,param_3 + 0x21,2,param_4,0,0x25,0,0);
          if (rtw_drv_log_level < 4) {
            return 1;
          }
          printk("%s%sRTW: %s(%s) ra=%02x:%02x:%02x:%02x:%02x:%02x reason=%u, tid=%u, initiator=%u\n"
                 ,&_LC1,&_LC1,"issue_del_ba",*(undefined4 *)(param_1 + 0x463c),
                 *(undefined1 *)(param_3 + 0x21),*(undefined1 *)(param_3 + 0x22),
                 *(undefined1 *)(param_3 + 0x23),*(undefined1 *)(param_3 + 0x24),
                 *(undefined1 *)(param_3 + 0x25),*(undefined1 *)(param_3 + 0x26),0x25,param_4,0);
          return 1;
        }
        iVar3 = issue_del_ba_ex(param_1,param_3 + 0x21,param_4,0x25,0,3,1);
        if (iVar3 != 0) {
          return iVar3;
        }
      }
      iVar3 = 0;
      if (*(char *)(param_4 * 0x3c + param_3 + 0x745) == '\0') {
        *(undefined1 *)(param_4 * 0x3c + param_3 + 0x74b) = uVar1;
        iVar3 = 0;
      }
    }
  }
  else if (param_2 == 1) {
    if ((param_5 == '\0') && ((*(byte *)(param_3 + 0xb70) >> (param_4 & 0xff) & 1) == 0)) {
      iVar3 = 1;
    }
    else {
      bVar2 = (byte)(1 << (param_4 & 0xff));
      *(byte *)(param_3 + 0xb70) = *(byte *)(param_3 + 0xb70) & ~bVar2;
      *(byte *)(param_3 + 0xb71) = *(byte *)(param_3 + 0xb71) & ~bVar2;
      FUN_00031936(param_1,param_3 + 0x21,2,param_4,0,0x25,1,0);
      if (rtw_drv_log_level < 4) {
        iVar3 = 1;
      }
      else {
        printk("%s%sRTW: %s(%s) ra=%02x:%02x:%02x:%02x:%02x:%02x reason=%u, tid=%u, initiator=%u\n",
               &_LC1,&_LC1,"issue_del_ba",*(undefined4 *)(param_1 + 0x463c),
               *(undefined1 *)(param_3 + 0x21),*(undefined1 *)(param_3 + 0x22),
               *(undefined1 *)(param_3 + 0x23),*(undefined1 *)(param_3 + 0x24),
               *(undefined1 *)(param_3 + 0x25),*(undefined1 *)(param_3 + 0x26),0x25,param_4,1);
        iVar3 = 1;
      }
    }
  }
  else {
    iVar3 = 1;
  }
  return iVar3;
}
