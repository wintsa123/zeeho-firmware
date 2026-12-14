// 功能：实现 VHT_caps_handler：处理相关业务逻辑；调用 printk、rtw_vht_nss_to_mcsmap、rtw_get_vht_highest_rate，使用字符串 "%s%sRTW: Current VHT LDPC Setting = %02X "，根据条件分支处理，读写参数对象字段。
// 名称：VHT_caps_handler
// 地址：0x42d22
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void VHT_caps_handler(int param_1,int param_2)

{
  undefined1 uVar1;
  byte bVar2;

  if (param_2 == 0) {
    return;
  }
  if (*(char *)(param_1 + 0x5bd) != '\0') {
    *(undefined1 *)(param_1 + 0xb22) = 1;
    bVar2 = *(byte *)(param_1 + 0x5be) & 2;
    if (((*(byte *)(param_1 + 0x5be) & 2) != 0) &&
       (bVar2 = (byte)((*(byte *)(param_2 + 2) & 0x1f) >> 4), (*(byte *)(param_2 + 2) & 0x10) != 0))
    {
      if (rtw_drv_log_level < 4) {
        bVar2 = 10;
      }
      else {
        printk("%s%sRTW: Current VHT LDPC Setting = %02X\n",&_LC2,&_LC2,10);
        bVar2 = 10;
      }
    }
    *(byte *)(param_1 + 0x5be) = bVar2;
    *(byte *)(param_1 + 0x5c7) = *(byte *)(param_1 + 0x5c7) & *(byte *)(param_2 + 2) >> 5 & 1;
    bVar2 = *(byte *)(param_1 + 0x5bf) & 2;
    if (((*(byte *)(param_1 + 0x5bf) & 2) != 0) &&
       (bVar2 = *(byte *)(param_2 + 3) & 7, (*(byte *)(param_2 + 3) & 7) != 0)) {
      if (rtw_drv_log_level < 4) {
        bVar2 = 10;
      }
      else {
        printk("%s%sRTW: Current VHT STBC Setting = %02X\n",&_LC2,&_LC2,10);
        bVar2 = 10;
      }
    }
    *(byte *)(param_1 + 0x5bf) = bVar2;
    *(char *)(param_1 + 0x5c9) = (char)((*(ushort *)(param_2 + 4) & 0x3ff) >> 7);
    rtw_vht_nss_to_mcsmap
              (*(undefined1 *)(*(int *)(param_1 + 0x4558) + 0x33e),param_1 + 0x5cb,param_2 + 6);
    uVar1 = rtw_get_vht_highest_rate(param_1 + 0x5cb);
    *(undefined1 *)(param_1 + 0x5ca) = uVar1;
  }
  return;
}
