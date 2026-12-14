// 功能：实现 phydm_clm_init：初始化、分配或创建对象并建立所需关联；调用 printk、phydm_clm_setting，使用字符串 "%s%sRTW: [PHYDM] [%s]===> "，根据条件分支处理，读写参数对象字段。
// 名称：phydm_clm_init
// 地址：0xe453a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_clm_init(int param_1)

{
  if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] [%s]===>\n",&_LC3,&_LC3,"phydm_clm_init");
  }
  *(undefined1 *)(param_1 + 0x6172) = 0;
  *(undefined1 *)(param_1 + 0x6170) = 0;
  *(undefined4 *)(param_1 + 0x6184) = 1;
  *(undefined2 *)(param_1 + 0x6174) = 0;
  *(undefined1 *)(param_1 + 0x6188) = 0;
  phydm_clm_setting(param_1,0xffff);
  return;
}
