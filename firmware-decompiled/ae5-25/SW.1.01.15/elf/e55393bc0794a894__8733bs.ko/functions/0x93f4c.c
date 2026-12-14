// 功能：实现 rtw_sec_write_cam：设置、写入或发送数据；调用 mutex_lock_interruptible、_rtw_write32、_rtw_get_current_time、ATOMIC_READ、_rtw_read32，使用字符串 "%s%sRTW: %s(%s) addr:0x%02x, wdata:0x%08x, to…"，根据条件分支处理，包含循环遍历。
// 名称：rtw_sec_write_cam
// 地址：0x93f4c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_sec_write_cam(int param_1,uint param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;

  iVar6 = *(int *)(param_1 + 0x14) + 0x354;
  mutex_lock_interruptible(iVar6);
  _rtw_write32(param_1,0x674,param_3);
  _rtw_write32(param_1,0x670,param_2 | 0x80010000);
  uVar1 = _rtw_get_current_time();
  iVar5 = 0;
  while (iVar2 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 4), iVar2 != 1) {
    iVar5 = iVar5 + 1;
    iVar2 = _rtw_read32(param_1,0x670);
    if (-1 < iVar2) break;
    iVar2 = _rtw_get_passing_time_ms(uVar1);
    if (200 < iVar2) {
      uVar3 = _rtw_get_current_time();
      mutex_unlock(iVar6);
      if (3 < rtw_drv_log_level) {
        uVar4 = *(undefined4 *)(param_1 + 0x463c);
        uVar1 = _rtw_get_time_interval_ms(uVar1,uVar3);
        printk("%s%sRTW: %s(%s) addr:0x%02x, wdata:0x%08x, to:%u, polling:%u, %d ms\n",&_LC2,&_LC2,
               "rtw_sec_write_cam",uVar4,param_2,param_3,1,iVar5,uVar1);
      }
      return;
    }
  }
  _rtw_get_current_time();
  mutex_unlock(iVar6);
  return;
}
