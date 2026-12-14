// 功能：实现 phydm_dump_mac_reg：输出日志或调试信息；调用 printk、odm_get_bb_reg，使用字符串 "%s%sRTW: MAC========== "，根据条件分支处理，包含循环遍历。
// 名称：phydm_dump_mac_reg
// 地址：0xcbac2
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_dump_mac_reg(undefined4 param_1,undefined4 *param_2,undefined4 param_3,
                       undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  uVar4 = *param_2;
  uVar3 = *param_4;
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: MAC==========\n",&_LC0,&_LC0);
  }
  iVar2 = 0;
  do {
    if (3 < rtw_drv_log_level) {
      uVar1 = odm_get_bb_reg(param_1,iVar2,0xffffffff);
      printk("%s%sRTW: 0x%04x 0x%08x\n",&_LC0,&_LC0,iVar2,uVar1);
    }
    iVar2 = iVar2 + 4;
  } while (iVar2 != 0x800);
  iVar2 = 0x1000;
  do {
    if (3 < rtw_drv_log_level) {
      uVar1 = odm_get_bb_reg(param_1,iVar2,0xffffffff);
      printk("%s%sRTW: 0x%04x 0x%08x\n",&_LC0,&_LC0,iVar2,uVar1);
    }
    iVar2 = iVar2 + 4;
  } while (iVar2 != 0x1800);
  *param_2 = uVar4;
  *param_4 = uVar3;
  return;
}
