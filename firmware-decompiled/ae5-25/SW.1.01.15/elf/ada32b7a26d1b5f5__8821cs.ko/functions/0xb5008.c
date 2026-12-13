// 功能：功能未能确认；可见对 ATOMIC_READ、rtw_hal_get_hwreg 的调用。
// 名称：sd_int_hdl
// 地址：0xb5008
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void sd_int_hdl(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  char local_19;
  uint local_18;
  undefined4 local_14;

  local_18 = 0;
  local_14 = 0;
  iVar3 = *(int *)(param_1 + 0x4558);
  iVar1 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 4);
  if ((iVar1 != 1) && (iVar1 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 8), iVar1 != 1)) {
    rtw_hal_get_hwreg(param_1,0x37,&local_19);
    if (local_19 == '\x01') {
      _rtw_read_mem(param_1,0x10250018,8,&local_18);
      *(uint *)(iVar3 + 0x8340) = local_18;
      *(undefined2 *)(iVar3 + 0x8348) = (undefined2)local_14;
      uVar2 = local_18 & *(uint *)(iVar3 + 0x833c);
      if (uVar2 != 0) {
        *(uint *)(iVar3 + 0x8340) = uVar2;
        if ((uVar2 & 0x1fe00fc) != 0) {
          rtl8821cs_clear_interrupt(param_1);
        }
        sd_int_dpc(param_1);
      }
    }
    else if (2 < rtw_drv_log_level) {
      printk("%s%sRTW: WARN %s: unexpected interrupt!\n",&_LC0,&_LC0,"sd_int_hdl");
    }
  }
  return;
}
