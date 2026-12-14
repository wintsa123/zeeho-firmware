// 功能：实现 phydm_clm_racing_release：清理、释放相关资源或注销对象；调用 printk，使用字符串 "%s%sRTW: [PHYDM] [%s]===> "，根据条件分支处理，读写参数对象字段。
// 名称：phydm_clm_racing_release
// 地址：0xe394a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_clm_racing_release(int param_1)

{
  if (((((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) &&
      (printk("%s%sRTW: [PHYDM] [%s]===>\n",&_LC1,&_LC1,"phydm_clm_racing_release"),
      (*(uint *)(param_1 + 0x28) & 0x8000) != 0)) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] lv:(%d)->(0)\n",&_LC1,&_LC1,*(undefined1 *)(param_1 + 0x3f51));
  }
  *(undefined1 *)(param_1 + 0x3f52) = 0;
  *(undefined1 *)(param_1 + 0x3f51) = 0;
  *(undefined4 *)(param_1 + 0x3f4c) = 0;
  return;
}
