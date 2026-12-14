// 功能：实现 phydm_set_power_trim_offset_8197g：设置、写入或发送数据；调用 odm_set_rf_reg，包含循环遍历，读写参数对象字段。
// 名称：phydm_set_power_trim_offset_8197g
// 地址：0xf9fac
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_set_power_trim_offset_8197g(int param_1)

{
  uint uVar1;
  char *pcVar2;
  uint uVar3;

  uVar3 = 0;
  pcVar2 = (char *)(param_1 + 0x6223);
  do {
    uVar1 = uVar3 & 0xff;
    odm_set_rf_reg(param_1,uVar1,0xef,0x80,1);
    odm_set_rf_reg(param_1,uVar1,0x33,0x1c000,0);
    odm_set_rf_reg(param_1,uVar1,0x33,0x3f,(int)*pcVar2);
    odm_set_rf_reg(param_1,uVar1,0x33,0x1c000,1);
    odm_set_rf_reg(param_1,uVar1,0x33,0x3f,(int)*pcVar2);
    odm_set_rf_reg(param_1,uVar1,0x33,0x1c000,2);
    odm_set_rf_reg(param_1,uVar1,0x33,0x3f,(int)pcVar2[4]);
    odm_set_rf_reg(param_1,uVar1,0x33,0x1c000,3);
    odm_set_rf_reg(param_1,uVar1,0x33,0x3f,(int)pcVar2[4]);
    odm_set_rf_reg(param_1,uVar1,0x33,0x1c000,4);
    odm_set_rf_reg(param_1,uVar1,0x33,0x3f,(int)pcVar2[8]);
    odm_set_rf_reg(param_1,uVar1,0x33,0x1c000,5);
    odm_set_rf_reg(param_1,uVar1,0x33,0x3f,(int)pcVar2[8]);
    odm_set_rf_reg(param_1,uVar1,0xef,0x80,0);
    uVar3 = uVar3 + 1;
    pcVar2 = pcVar2 + 1;
  } while (uVar3 != 2);
  return;
}
