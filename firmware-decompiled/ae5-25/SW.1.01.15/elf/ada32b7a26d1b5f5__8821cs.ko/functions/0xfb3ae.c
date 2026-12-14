// 功能：实现 phy_lck_done_8821c：处理相关业务逻辑；调用 odm_get_rf_reg，返回处理结果。
// 名称：phy_lck_done_8821c
// 地址：0xfb3ae
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool phy_lck_done_8821c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = odm_get_rf_reg(param_1,0,0xc6,0x80000,param_4);
  return iVar1 == 0;
}
