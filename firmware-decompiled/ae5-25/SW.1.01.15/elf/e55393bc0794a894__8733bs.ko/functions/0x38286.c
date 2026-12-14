// 功能：实现 rtw_delba_check：检查条件或比较数据并返回判断结果；调用 rtw_reset_continual_no_rx_packet、rtw_inc_and_chk_continual_no_rx_packet、issue_del_ba_ex、FUN_00031936、printk，使用字符串 "%s%sRTW: %s(%s) ra=%02x:%02x:%02x:%02x:%02x:%…"，根据条件分支处理，包含循环遍历。
// 名称：rtw_delba_check
// 地址：0x38286
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_delba_check(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined1 *puVar3;
  int *piVar4;
  int iVar5;

  if (*(char *)(param_1 + 0xac6) == '\x03') {
    piVar4 = (int *)(param_2 + 0x340);
    puVar3 = (undefined1 *)(param_2 + 0x74b);
    iVar5 = 1;
    uVar2 = 0;
    do {
      if ((puVar3[-6] == '\0') || (piVar4[1] != piVar4[0x35] || *piVar4 != piVar4[0x34])) {
        rtw_reset_continual_no_rx_packet(param_2,uVar2);
      }
      else {
        iVar1 = rtw_inc_and_chk_continual_no_rx_packet(param_2,uVar2);
        if (iVar1 == 1) {
          if (param_3 == 0) {
            iVar5 = issue_del_ba_ex(param_1,param_2 + 0x21,uVar2 & 0xff,0x27,0,3,1);
          }
          else {
            FUN_00031936(param_1,param_2 + 0x21,2,uVar2 & 0xff,0,0x27,0,0);
            if (3 < rtw_drv_log_level) {
              printk("%s%sRTW: %s(%s) ra=%02x:%02x:%02x:%02x:%02x:%02x reason=%u, tid=%u, initiator=%u\n"
                     ,&_LC1,&_LC1,"issue_del_ba",*(undefined4 *)(param_1 + 0x463c),
                     *(undefined1 *)(param_2 + 0x21),*(undefined1 *)(param_2 + 0x22),
                     *(undefined1 *)(param_2 + 0x23),*(undefined1 *)(param_2 + 0x24),
                     *(undefined1 *)(param_2 + 0x25),*(undefined1 *)(param_2 + 0x26),0x27,uVar2,0);
            }
          }
          puVar3[-6] = 0;
          if (iVar5 != 0) {
            *puVar3 = 0xff;
          }
          rtw_reset_continual_no_rx_packet(param_2,uVar2);
        }
      }
      uVar2 = uVar2 + 1;
      piVar4 = piVar4 + 2;
      puVar3 = puVar3 + 0x3c;
    } while (uVar2 != 0x10);
  }
  return;
}
