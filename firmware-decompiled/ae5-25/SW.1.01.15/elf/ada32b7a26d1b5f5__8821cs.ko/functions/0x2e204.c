// 功能：处理 action_spct_ch_switch 事件。
// 名称：on_action_spct_ch_switch
// 地址：0x2e204
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 on_action_spct_ch_switch(int param_1,int param_2,char *param_3,char *param_4)

{
  undefined4 uVar1;
  undefined1 uVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;

  if ((*(uint *)(param_1 + 0xa5c) & 0x4000) == 0) {
    uVar1 = 1;
  }
  else if ((*(uint *)(param_1 + 0xa5c) & 3) == 2) {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s(%s) from %02x:%02x:%02x:%02x:%02x:%02x\n",&_LC1,&_LC1,
             "on_action_spct_ch_switch",*(undefined4 *)(param_1 + 0x46a4),
             *(undefined1 *)(param_2 + 0x21),*(undefined1 *)(param_2 + 0x22),
             *(undefined1 *)(param_2 + 0x23),*(undefined1 *)(param_2 + 0x24),
             *(undefined1 *)(param_2 + 0x25),*(undefined1 *)(param_2 + 0x26));
    }
    if (param_4 < (char *)0x2) {
      uVar1 = 1;
    }
    else {
      uVar5 = 0xffffffff;
      uVar4 = 0xffffffff;
      pcVar3 = param_3;
      do {
        if (*pcVar3 == '%') {
          uVar4 = (uint)(byte)pcVar3[3];
          if (3 < rtw_drv_log_level) {
            printk("%s%sRTW: ch_switch_mode:%d, ch:%d, ch_switch_cnt:%d\n",&_LC1,&_LC1,pcVar3[2],
                   uVar4,pcVar3[4]);
          }
        }
        else if ((*pcVar3 == '>') &&
                (uVar5 = secondary_ch_offset_to_hal_ch_offset(pcVar3[2]), 3 < rtw_drv_log_level)) {
          printk("%s%sRTW: ch_offset:%d\n",&_LC1,&_LC1,uVar5);
        }
        pcVar3 = pcVar3 + (byte)pcVar3[1] + 2;
      } while (pcVar3 + (1 - (int)param_3) < param_4);
      if (uVar4 == 0xffffffff) {
        uVar1 = 1;
      }
      else {
        if (uVar5 == 0xffffffff) {
          uVar2 = *(undefined1 *)(param_1 + 0x711);
          uVar5 = (uint)*(byte *)(param_1 + 0x712);
        }
        else {
          uVar2 = 0;
          if (uVar5 != 0) {
            uVar2 = 1;
          }
        }
        uVar1 = rtw_set_chbw_cmd(param_1,uVar4 & 0xff,uVar2,uVar5 & 0xff,0);
      }
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
