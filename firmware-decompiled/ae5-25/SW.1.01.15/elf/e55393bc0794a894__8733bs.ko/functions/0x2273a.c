// 功能：功能未能确认；可见对 ATOMIC_INC_RETURN、printk 的调用。
// 名称：rtw_inc_and_chk_continual_io_error
// 地址：0x2273a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_inc_and_chk_continual_io_error(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = ATOMIC_INC_RETURN(param_1 + 0xb68);
  if (iVar1 < 9) {
    uVar2 = 0;
  }
  else if (rtw_drv_log_level < 4) {
    uVar2 = 1;
  }
  else {
    printk("%s%sRTW: [dvobj:%p][ERROR] continual_io_error:%d > %d\n",&_LC0,&_LC0,param_1,iVar1,8);
    uVar2 = 1;
  }
  return uVar2;
}
