// 功能：实现 phydm_clm_racing_release：清理、释放相关资源或注销对象；调用 printk，使用字符串 "%s%sRTW: [PHYDM] [%s]===> "，根据条件分支处理，读写参数对象字段。
// 名称：phydm_clm_racing_release
// 地址：0xe3b28
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_clm_racing_release(int param_1)

{
  if (((((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) &&
      (printk("%s%sRTW: [PHYDM] [%s]===>\n",&_LC3,&_LC3,"phydm_clm_racing_release"),
      (*(uint *)(param_1 + 0x28) & 0x8000) != 0)) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] lv:(%d)->(0)\n",&_LC3,&_LC3,*(undefined1 *)(param_1 + 0x6171));
  }
  *(undefined1 *)(param_1 + 0x6172) = 0;
  *(undefined1 *)(param_1 + 0x6171) = 0;
  *(undefined4 *)(param_1 + 0x616c) = 0;
  return;
}
