// 功能：实现 rtl8821c_hal_init：初始化、分配或创建对象并建立所需关联；调用 rtl8821c_hal_init_main、rtl8821c_hal_init_misc、rtl8821c_phy_init_haldm、rtw_btcoex_HAL_Initialize、rtw_btcoex_wifionly_hw_config，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtl8821c_hal_init
// 地址：0xaf8d4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtl8821c_hal_init(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x4558);
  iVar1 = rtl8821c_hal_init_main();
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    rtl8821c_hal_init_misc(param_1);
    rtl8821c_phy_init_haldm(param_1);
    if (*(char *)(iVar3 + 0x781) == '\x01') {
      rtw_btcoex_HAL_Initialize(param_1,0,extraout_r2,1,param_4);
      uVar2 = 1;
    }
    else {
      rtw_btcoex_wifionly_hw_config(param_1);
      uVar2 = 1;
    }
  }
  return uVar2;
}
