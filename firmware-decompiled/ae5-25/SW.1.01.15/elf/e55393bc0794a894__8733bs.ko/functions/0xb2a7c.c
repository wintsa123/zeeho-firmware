// 功能：实现 sd_int_hdl：处理相关业务逻辑；调用 ATOMIC_READ、rtw_hal_get_hwreg、rtl8733bs_get_interrupt、printk、HISR，使用字符串 "%s%sRTW: %s: HISR(0x%08x) and HIMR(0x%08x) no…"，根据条件分支处理，读写参数对象字段。
// 名称：sd_int_hdl
// 地址：0xb2a7c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void sd_int_hdl(int param_1)

{
  int iVar1;
  uint uVar2;
  char local_11;

  iVar1 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 4);
  if ((iVar1 != 1) && (iVar1 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 8), iVar1 != 1)) {
    iVar1 = *(int *)(param_1 + 0x44f0);
    rtw_hal_get_hwreg(param_1,0x38,&local_11);
    if (local_11 == '\x01') {
      rtl8733bs_get_interrupt(param_1,iVar1 + 0xa328,iVar1 + 0xa330);
      uVar2 = *(uint *)(iVar1 + 0xa328) & *(uint *)(iVar1 + 0xa324);
      if (uVar2 == 0) {
        if (4 < rtw_drv_log_level) {
          printk("%s%sRTW: %s: HISR(0x%08x) and HIMR(0x%08x) no match!\n",&_LC0,&_LC0,"sd_int_hdl",
                 *(uint *)(iVar1 + 0xa328),*(uint *)(iVar1 + 0xa324));
        }
      }
      else {
        *(uint *)(iVar1 + 0xa328) = uVar2;
        sd_int_dpc(param_1);
        rtl8733bs_clear_interrupt(param_1,*(undefined4 *)(iVar1 + 0xa328));
      }
    }
    else if (2 < rtw_drv_log_level) {
      printk("%s%sRTW: WARN %s: unexpected interrupt!\n",&_LC0,&_LC0,"sd_int_hdl");
    }
  }
  return;
}
