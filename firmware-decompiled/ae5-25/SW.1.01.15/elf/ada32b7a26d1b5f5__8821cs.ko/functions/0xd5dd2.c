// 功能：实现 phydm_set_dig_val：设置、写入或发送数据；调用 odm_write_dig、printk，使用字符串 "%s%sRTW: [PHYDM] [Error][DIG]Need val_len=1 "，根据条件分支处理，读写参数对象字段。
// 名称：phydm_set_dig_val
// 地址：0xd5dd2
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_set_dig_val(int param_1,undefined1 *param_2,int param_3,undefined4 param_4)

{
  if (param_3 == 1) {
    odm_write_dig(param_1,*param_2,1,param_4,param_4);
  }
  else if (((*(uint *)(param_1 + 0x28) & 0x80000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] [Error][DIG]Need val_len=1\n",&_LC0,&_LC0);
  }
  return;
}
