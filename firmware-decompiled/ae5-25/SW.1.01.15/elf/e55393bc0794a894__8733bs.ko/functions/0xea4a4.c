// 功能：实现 phydm_stop_cck_pd_th：清理、释放相关资源或注销对象；调用 printk，使用字符串 "%s%sRTW: [PHYDM] Not Support:ODM_BB_FA_CNT di…"，根据条件分支处理，读写参数对象字段。
// 名称：phydm_stop_cck_pd_th
// 地址：0xea4a4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

char phydm_stop_cck_pd_th(int param_1)

{
  char cVar1;

  if ((*(uint *)(param_1 + 0x18) & 8) == 0) {
    if ((*(uint *)(param_1 + 0x28) & 0x20) == 0) {
      cVar1 = '\x01';
    }
    else if (rtw_drv_log_level < 4) {
      cVar1 = '\x01';
    }
    else {
      printk("%s%sRTW: [PHYDM] Not Support:ODM_BB_FA_CNT disable\n",&_LC0,&_LC0);
      cVar1 = '\x01';
    }
  }
  else if ((*(uint *)(param_1 + 0x18) & 0x20) == 0) {
    if ((*(uint *)(param_1 + 0x28) & 0x20) == 0) {
      cVar1 = '\x01';
    }
    else if (rtw_drv_log_level < 4) {
      cVar1 = '\x01';
    }
    else {
      printk("%s%sRTW: [PHYDM] Not Support:ODM_BB_CCK_PD disable\n",&_LC0,&_LC0);
      cVar1 = '\x01';
    }
  }
  else if ((*(uint *)(param_1 + 0x20) & 0x20) == 0) {
    cVar1 = *(char *)(param_1 + 0x118c);
    if (cVar1 != '\0') {
      if (**(byte **)(param_1 + 0x111c) < 0x25) {
        cVar1 = '\0';
      }
      else if (((*(uint *)(param_1 + 0x28) & 0x20) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [PHYDM] Return: 5G CH=%d\n",&_LC0,&_LC0);
      }
    }
  }
  else if ((*(uint *)(param_1 + 0x28) & 0x20) == 0) {
    cVar1 = '\x01';
  }
  else if (rtw_drv_log_level < 4) {
    cVar1 = '\x01';
  }
  else {
    printk("%s%sRTW: [PHYDM] Return: Pause CCKPD in LV=%d\n",&_LC0,&_LC0,
           (int)*(char *)(param_1 + 0x63e1));
    cVar1 = '\x01';
  }
  return cVar1;
}
