// 功能：功能未能确认；可见对 odm_get_current_time、odm_get_progressing_time 的调用。
// 名称：halrf_dack_trigger
// 地址：0xeb86a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void halrf_dack_trigger(int param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;

  if ((*(uint *)(param_1 + 0x6d4) & 0x20) == 0) {
    return;
  }
  uVar2 = odm_get_current_time();
  uVar1 = (undefined4)((ulonglong)uVar2 >> 0x20);
  uVar2 = odm_get_progressing_time(param_1,uVar1,(int)uVar2,uVar1);
  *(undefined8 *)(param_1 + 0x6e0) = uVar2;
  if (((*(uint *)(param_1 + 0x718) & 0x20) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [DACK]DACK progressing_time = %lld ms\n",&_LC10,&_LC10,rtw_drv_log_level,
           uVar2);
  }
  return;
}
