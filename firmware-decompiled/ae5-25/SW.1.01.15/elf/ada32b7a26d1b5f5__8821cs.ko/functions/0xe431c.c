// 功能：功能未能确认；可见对 printk、phydm_clm_setting 的调用。
// 名称：phydm_clm_init
// 地址：0xe431c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_clm_init(int param_1)

{
  if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] [%s]===>\n",&_LC1,&_LC1,"phydm_clm_init");
  }
  *(undefined1 *)(param_1 + 0x3f52) = 0;
  *(undefined1 *)(param_1 + 0x3f50) = 0;
  *(undefined4 *)(param_1 + 0x3f64) = 1;
  *(undefined2 *)(param_1 + 0x3f54) = 0;
  *(undefined1 *)(param_1 + 0x3f68) = 0;
  phydm_clm_setting(param_1,0xffff);
  return;
}
