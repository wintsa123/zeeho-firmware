// 功能：实现 rtw_halmac_phy_power_switch：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xd3c、0x104、0x1b0，返回处理结果。
// 名称：rtw_halmac_phy_power_switch
// 地址：0xb6388
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int rtw_halmac_phy_power_switch(int param_1,int param_2)

{
  int iVar1;
  undefined1 local_9 [5];

  iVar1 = *(int *)(param_1 + 0xd3c);
  if (iVar1 == 0) {
    return -1;
  }
  local_9[0] = param_2 == 1;
  iVar1 = (**(code **)(*(int *)(iVar1 + 0x104) + 0x1b0))(iVar1,0x65,local_9);
  return -(uint)(iVar1 != 0);
}
