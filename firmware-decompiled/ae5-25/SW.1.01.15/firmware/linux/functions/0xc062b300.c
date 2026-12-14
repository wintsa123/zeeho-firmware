// 功能：查询 PHY 设备的统计/自检字符串数：加锁调用 phydev->drv 的 get_sset_count 回调并解锁返回。
// 名称：phy_get_sset_count
// 地址：0xc062b300
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 phy_get_sset_count(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x158);
  if (((*(int *)(iVar2 + 0xbc) == 0) || (*(int *)(iVar2 + 0xc0) == 0)) ||
     (*(int *)(iVar2 + 0xc4) == 0)) {
    uVar1 = 0xffffffa1;
  }
  else {
    mutex_lock(param_1 + 0x214);
    uVar1 = (**(code **)(*(int *)(param_1 + 0x158) + 0xbc))(param_1);
    mutex_unlock(param_1 + 0x214);
  }
  return uVar1;
}
