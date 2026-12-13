// 功能：功能未能确认；可见对 printk 的调用。
// 名称：phydm_clm_c2h_report_handler
// 地址：0xe3a92
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_clm_c2h_report_handler(int param_1,byte *param_2,uint param_3)

{
  byte bVar1;
  char cVar2;

  if (0xb < param_3) {
    return;
  }
  bVar1 = *param_2;
  *(uint *)(param_1 + 0x3f5c) = *(int *)(param_1 + 0x3f5c) + (uint)bVar1;
  cVar2 = *(char *)(param_1 + 0x3f60) + '\x01';
  *(char *)(param_1 + 0x3f60) = cVar2;
  if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] [%d] clm_report= %d\n",&_LC1,&_LC1,cVar2,(uint)bVar1);
  }
  return;
}
