// 功能：实现 phydm_nhm_init：初始化、分配或创建对象并建立所需关联；调用 printk、phydm_nhm_th_update_chk、phydm_nhm_set_th_reg，使用字符串 "%s%sRTW: [PHYDM] [%s]===> "，根据条件分支处理，读写参数对象字段。
// 名称：phydm_nhm_init
// 地址：0xe3538
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_nhm_init(int param_1)

{
  int iVar1;

  if (((((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) &&
      (printk("%s%sRTW: [PHYDM] [%s]===>\n",&_LC1,&_LC1,"phydm_nhm_init"),
      (*(uint *)(param_1 + 0x28) & 0x8000) != 0)) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] cur_igi=0x%x\n",&_LC1,&_LC1,*(undefined1 *)(param_1 + 0x3d53));
  }
  *(undefined4 *)(param_1 + 0x3f04) = 0;
  *(undefined1 *)(param_1 + 0x3f3a) = 0xff;
  *(undefined1 *)(param_1 + 0x3f45) = 0;
  *(undefined1 *)(param_1 + 0x3f44) = 0;
  iVar1 = phydm_nhm_th_update_chk(param_1,0,param_1 + 0x3f14,param_1 + 0x3f3a,0,0);
  if (iVar1 != 0) {
    phydm_nhm_set_th_reg(param_1);
  }
  *(undefined2 *)(param_1 + 0x3f38) = 0;
  *(undefined4 *)(param_1 + 0x3f0c) = 2;
  *(undefined4 *)(param_1 + 0x3f08) = 2;
  *(undefined4 *)(param_1 + 0x3f10) = 2;
  *(undefined1 *)(param_1 + 0x3f3b) = 0;
  *(undefined1 *)(param_1 + 0x3f46) = 0;
  return;
}
