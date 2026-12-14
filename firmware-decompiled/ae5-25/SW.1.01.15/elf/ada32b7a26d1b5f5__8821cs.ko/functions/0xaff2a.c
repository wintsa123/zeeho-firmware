// 功能：实现 c2h_handler_rtl8821c：处理相关业务逻辑；调用 rtw_halmac_get_rx_desc_size、printk、length、RXDESC_SIZE、C2H_ID，使用字符串 "%s%sRTW: %s: [ERROR] c2h length(%d) is smalle…"，根据条件分支处理，读写参数对象字段。
// 名称：c2h_handler_rtl8821c
// 地址：0xaff2a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void c2h_handler_rtl8821c(int param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint local_1c;

  local_1c = 0;
  rtw_halmac_get_rx_desc_size(*(undefined4 *)(param_1 + 0x14),&local_1c);
  if (param_2 != 0) {
    if (param_3 < local_1c) {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: %s: [ERROR] c2h length(%d) is smaller than RXDESC_SIZE(%d)!!\n",&_LC1,&_LC1
               ,"c2h_handler_rtl8821c",param_3,local_1c);
      }
    }
    else {
      uVar2 = *(uint *)(param_2 + local_1c);
      uVar4 = (param_3 - local_1c) - 2;
      if ((int)uVar4 < 0) {
        if (1 < rtw_drv_log_level) {
          printk("%s%sRTW: ERROR %s: [ERROR] C2H_ID(%02x) C2H_SN(%d) warn c2h_len :%d (length:%d)\n"
                 ,&_LC1,&_LC1,"c2h_handler_rtl8821c",uVar2 & 0xff,uVar2 >> 8 & 0xff,uVar4,param_3);
        }
        warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/hal/rtl8821c/rtl8821c_cmd.c",0x19a);
      }
      else if ((uVar2 & 0xff) != 2) {
        if ((uVar2 & 0xff) == 0xff) {
          if ((uVar2 & 0xffffff) >> 0x10 == 0xf) {
            if (*(uint *)(param_2 + local_1c + 8) >> 0x1e == 0) {
              uVar3 = 0;
            }
            else {
              uVar3 = 8;
            }
            rtw_ack_tx_done(param_1 + 0x1098,uVar3);
          }
          else {
            iVar1 = rtw_halmac_c2h_handle(*(undefined4 *)(param_1 + 0x14),param_2,param_3);
            if ((iVar1 == -1) && (1 < rtw_drv_log_level)) {
              printk("%s%sRTW: ERROR %s %s C2H, ID=%d, SubID=%d seq=%d len=%d ,HALMAC not to handle\n"
                     ,&_LC1,&_LC1,"c2h_handler_rtl8821c",*(undefined4 *)(param_1 + 0x46a4),0xff,
                     uVar2 >> 0x10 & 0xff,uVar2 >> 8 & 0xff,param_3);
            }
          }
        }
        else {
          c2h_handler(param_1,uVar2 & 0xff,uVar2 >> 8 & 0xff,uVar4 & 0xff,local_1c + 2 + param_2);
        }
      }
    }
  }
  return;
}
