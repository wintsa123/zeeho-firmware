// 功能：实现 rtw_sdio_primary_adapter_init：初始化、分配或创建对象并建立所需关联；调用 _rtw_zvmalloc、loadparam、ATOMIC_SET、rtw_set_hal_ops、rtw_init_io_priv，使用字符串 "True"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_sdio_primary_adapter_init
// 地址：0x6c002
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int rtw_sdio_primary_adapter_init(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;

  iVar2 = _rtw_zvmalloc(0x4818);
  if (iVar2 != 0) {
    iVar3 = loadparam();
    if (iVar3 == 1) {
      *(int *)(iVar2 + 0x14) = param_1;
      ATOMIC_SET(param_1 + 8,1);
      bVar1 = *(byte *)(param_1 + 0xfc);
      *(byte *)(param_1 + 0xfc) = bVar1 + 1;
      *(int *)(param_1 + (bVar1 + 0x3e) * 4) = iVar2;
      *(undefined1 *)(iVar2 + 0x4774) = 0;
      *(undefined1 *)(iVar2 + 0x4771) = 1;
      *(undefined1 *)(iVar2 + 0x4772) = 0;
      *(undefined1 *)(iVar2 + 0x4773) = 0;
      iVar3 = rtw_set_hal_ops(iVar2);
      if (iVar3 != 0) {
        *(code **)(iVar2 + 0x4634) = sd_intf_start;
        *(code **)(iVar2 + 0x4638) = sd_intf_stop;
        iVar3 = rtw_init_io_priv(iVar2,sdio_set_intf_ops);
        if (iVar3 != 0) {
          rtw_hal_read_chip_version(iVar2);
          rtw_hal_chip_configure(iVar2);
          rtw_btcoex_Initialize(iVar2);
          rtw_btcoex_wifionly_initialize(iVar2);
          iVar3 = rtw_hal_read_chip_info(iVar2);
          if ((iVar3 != 0) && (iVar3 = rtw_init_drv_sw(iVar2), iVar3 != 0)) {
            iVar3 = iVar2 + 0x4760;
            rtw_macaddr_cfg(iVar3,*(int *)(iVar2 + 0x44f0) + 0x4aa);
            rtw_init_wifidirect_addrs(iVar2,iVar3,iVar3);
            rtw_hal_disable_interrupt(iVar2);
            if (rtw_drv_log_level < 4) {
              return iVar2;
            }
            iVar3 = ATOMIC_READ(*(int *)(iVar2 + 0x14) + 8);
            if (iVar3 == 1) {
              pcVar5 = "True";
            }
            else {
              pcVar5 = "False";
            }
            iVar3 = ATOMIC_READ(*(int *)(iVar2 + 0x14) + 4);
            pcVar4 = "True";
            if (iVar3 != 1) {
              pcVar4 = "False";
            }
            printk("%s%sRTW: bDriverStopped:%s, bSurpriseRemoved:%s, bup:%d, hw_init_completed:%d\n"
                   ,&_LC0,&_LC0,pcVar5,pcVar4,*(undefined4 *)(iVar2 + 0x4654),
                   *(undefined1 *)(*(int *)(iVar2 + 0x44f0) + 0x24));
            return iVar2;
          }
        }
      }
      if (*(int *)(iVar2 + 0x44f0) != 0) {
        rtw_hal_free_data(iVar2);
      }
    }
    rtw_halmac_deinit_adapter(param_1);
    _rtw_vmfree(iVar2,0x4818);
  }
  return 0;
}
