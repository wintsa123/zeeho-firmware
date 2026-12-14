// 功能：实现 rtw_hal_dm_init：初始化、分配或创建对象并建立所需关联；调用 _rtw_spinlock_init、hal_load_txpwr_info、phy_load_tx_power_ext_info，根据条件分支处理，读写参数对象字段。
// 名称：rtw_hal_dm_init
// 地址：0x900e4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_hal_dm_init(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;
  undefined4 uVar1;
  undefined4 extraout_r2_00;
  uint uVar2;
  uint extraout_r3;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x44f0);
  (**(code **)(param_1 + 0x4518))();
  _rtw_spinlock_init(iVar3 + 0x3e75);
  uVar2 = (uint)*(byte *)(iVar3 + 0x38f8);
  uVar1 = extraout_r2;
  if (uVar2 == 0) {
    hal_load_txpwr_info(param_1);
    uVar2 = extraout_r3;
    uVar1 = extraout_r2_00;
  }
  phy_load_tx_power_ext_info(param_1,1,uVar1,uVar2,param_4);
  return;
}
