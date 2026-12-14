// 功能：实现 halrf_supportability_init_mp：初始化、分配或创建对象并建立所需关联；调用 printk，使用字符串 "%s%sRTW: [RF] IC = ((0x%x)), RF_Supportabilit…"，根据条件分支处理，读写参数对象字段。
// 名称：halrf_supportability_init_mp
// 地址：0xeb794
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void halrf_supportability_init_mp(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x50);
  if ((iVar1 != 0x4000) && (iVar1 != 0x2000000)) {
    *(undefined4 *)(param_1 + 0x6d4) = 6;
  }
  if ((*(int *)(param_1 + 0x718) < 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] IC = ((0x%x)), RF_Supportability Init MP = ((0x%x))\n",&_LC10,&_LC10,iVar1
           ,*(undefined4 *)(param_1 + 0x6d4));
    return;
  }
  return;
}
