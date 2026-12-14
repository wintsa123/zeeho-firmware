// 功能：实现 phydm_dig_fa_source：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: [PHYDM] fa_source:%d, fa_cnt=%d ,tim…"，根据条件分支处理，读写参数对象字段。
// 名称：phydm_dig_fa_source
// 地址：0xd3ffe
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_dig_fa_source(int param_1,int param_2,int *param_3)

{
  if (param_2 == 2) {
    if (*(int *)(param_1 + 0x6084) == 0) {
      *param_3 = *(int *)(param_1 + 0x6080);
      param_2 = 1;
    }
    else {
      *param_3 = *(int *)(param_1 + 0x6084);
    }
  }
  else if (param_2 == 3) {
    if (*(int *)(param_1 + 0x6088) == 0) {
      *param_3 = *(int *)(param_1 + 0x6080);
      param_2 = 1;
    }
    else {
      *param_3 = *(int *)(param_1 + 0x6088);
    }
  }
  else if (param_2 == 1) {
    *param_3 = *(int *)(param_1 + 0x6080);
  }
  if (((*(uint *)(param_1 + 0x28) & 1) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] fa_source:%d, fa_cnt=%d ,time_fa_exp=%d, fa_metrics=%d\n",&_LC0,&_LC0,
           param_2,*(undefined4 *)(param_1 + 0x6024),*(undefined4 *)(param_1 + 0x6080),*param_3);
  }
  return;
}
