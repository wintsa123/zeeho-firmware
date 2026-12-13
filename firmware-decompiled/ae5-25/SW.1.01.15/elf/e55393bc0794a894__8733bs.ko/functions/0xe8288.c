// 功能：功能未能确认；可见对 printk 的调用。
// 名称：phydm_edcca_clm_init
// 地址：0xe8288
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_edcca_clm_init(int param_1)

{
  if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] [%s]===>\n",&_LC3,&_LC3,"phydm_edcca_clm_init");
  }
  *(undefined1 *)(param_1 + 0x621a) = 0;
  *(undefined1 *)(param_1 + 0x6218) = 0;
  *(undefined1 *)(param_1 + 0x621f) = 0;
  return;
}
