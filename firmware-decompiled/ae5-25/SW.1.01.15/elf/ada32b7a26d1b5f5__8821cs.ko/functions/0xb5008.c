// 功能：实现 sd_int_hdl：处理相关业务逻辑；调用 ATOMIC_READ、rtw_hal_get_hwreg、_rtw_read_mem、rtl8821cs_clear_interrupt、sd_int_dpc，使用字符串 "%s%sRTW: WARN %s: unexpected interrupt! "，根据条件分支处理，读写参数对象字段。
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
