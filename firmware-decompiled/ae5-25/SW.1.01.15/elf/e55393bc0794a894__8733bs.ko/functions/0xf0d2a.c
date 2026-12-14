// 功能：实现 halrf_txgapk_trigger：处理相关业务逻辑；调用 halrf_rfk_handshake、odm_get_current_time、halrf_rfk_power_save、halrf_txgapk_8733b、odm_get_progressing_time，使用字符串 "%s%sRTW: [RF] [TGGC]TXGAPK progressing_time =…"，根据条件分支处理，读写参数对象字段。
// 名称：halrf_txgapk_trigger
// 地址：0xf0d2a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void halrf_txgapk_trigger(int param_1)

{
  undefined4 extraout_r1;
  undefined8 uVar1;

  if ((*(uint *)(param_1 + 0x2784) & 0x10) == 0) {
    return;
  }
  *(undefined1 *)(param_1 + 0x27cc) = 4;
  halrf_rfk_handshake(param_1,1);
  uVar1 = odm_get_current_time(param_1);
  *(undefined1 *)(param_1 + 0x27b5) = 1;
  halrf_rfk_power_save(param_1,0);
  if (*(int *)(param_1 + 0x50) == 0x1000000) {
    halrf_txgapk_8733b(param_1);
  }
  halrf_rfk_power_save(param_1,1);
  *(undefined1 *)(param_1 + 0x27b5) = 0;
  halrf_rfk_handshake(param_1);
  uVar1 = odm_get_progressing_time(param_1,extraout_r1,(int)uVar1,(int)((ulonglong)uVar1 >> 0x20));
  *(undefined8 *)(param_1 + 0x2790) = uVar1;
  if (((*(uint *)(param_1 + 0x27c8) & 0x10) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [TGGC]TXGAPK progressing_time = %lld ms\n",&_LC38,&_LC38,rtw_drv_log_level
           ,uVar1);
  }
  return;
}
