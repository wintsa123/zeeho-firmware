// 功能：实现 phydm_dump_rf_reg：输出日志或调试信息；调用 printk、odm_get_rf_reg，使用字符串 "%s%sRTW: RF-A========== "，根据条件分支处理，包含循环遍历。
// 名称：phydm_dump_rf_reg
// 地址：0xcba2e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_dump_rf_reg(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4
                      )

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;

  uVar4 = *param_2;
  uVar2 = *param_4;
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: RF-A==========\n",&_LC0,&_LC0);
  }
  iVar3 = 0;
  do {
    uVar1 = odm_get_rf_reg(param_1,0,iVar3,0xfffff);
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: 0x%02x 0x%05x\n",&_LC0,&_LC0,iVar3,uVar1);
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 0x100);
  *param_2 = uVar4;
  *param_4 = uVar2;
  return;
}
