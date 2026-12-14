// 功能：实现 phydm_get_igi_reg_val_jgr3：查询、读取或获取所需数据；调用 printk、odm_get_bb_reg，使用字符串 "%s%sRTW: [PHYDM] %s===> "，根据条件分支处理，读写参数对象字段。
// 名称：phydm_get_igi_reg_val_jgr3
// 地址：0xd2e90
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined1 phydm_get_igi_reg_val_jgr3(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;

  if (((*(uint *)(param_1 + 0x28) & 1) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] %s===>\n",&_LC0,&_LC0,"phydm_get_igi_reg_val_jgr3",param_4);
  }
  if ((*(uint *)(param_1 + 0x50) & 0x334c000) == 0) {
    uVar1 = 0;
  }
  else if (param_2 == 1) {
    uVar1 = odm_get_bb_reg(param_1,0x1d70,0x7f);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
