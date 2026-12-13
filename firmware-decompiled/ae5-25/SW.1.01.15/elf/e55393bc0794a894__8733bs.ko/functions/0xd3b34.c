// 功能：功能未能确认；可见对 printk 的调用。
// 名称：phydm_dig_abnormal_case
// 地址：0xd3b34
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_dig_abnormal_case(int param_1)

{
  byte bVar1;

  bVar1 = *(byte *)(param_1 + 0x5ee1);
  if (bVar1 < *(byte *)(param_1 + 0x5ee2)) {
    *(byte *)(param_1 + 0x5ee2) = bVar1;
  }
  if (((*(uint *)(param_1 + 0x28) & 1) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] Abnoraml checked {Max, Min}={0x%x, 0x%x}\n",&_LC0,&_LC0,bVar1,
           *(undefined1 *)(param_1 + 0x5ee2));
  }
  return;
}
