// 功能：实现 phydm_nhm_racing_release：清理、释放相关资源或注销对象；调用 printk、phydm_pause_func，使用字符串 "%s%sRTW: [PHYDM] [%s]===> "，根据条件分支处理，读写参数对象字段。
// 名称：phydm_nhm_racing_release
// 地址：0xe23c0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_nhm_racing_release(int param_1)

{
  undefined4 local_c;

  local_c = 0;
  if (((((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) &&
      (printk("%s%sRTW: [PHYDM] [%s]===>\n",&_LC3,&_LC3,"phydm_nhm_racing_release"),
      (*(uint *)(param_1 + 0x28) & 0x8000) != 0)) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] lv:(%d)->(0)\n",&_LC3,&_LC3,*(undefined1 *)(param_1 + 0x6164));
  }
  *(undefined1 *)(param_1 + 0x6165) = 0;
  *(undefined1 *)(param_1 + 0x6164) = 0;
  if (1 < *(uint *)(param_1 + 0x6124)) {
    phydm_pause_func(param_1,0,3,1,1,&local_c);
  }
  *(undefined4 *)(param_1 + 0x6124) = 0;
  return;
}
