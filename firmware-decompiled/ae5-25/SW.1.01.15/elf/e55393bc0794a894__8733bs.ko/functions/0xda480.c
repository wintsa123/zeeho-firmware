// 功能：功能未能确认；可见返回表达式 bVar1 < 0x81。
// 名称：phydm_dfs_is_meteorology_channel
// 地址：0xda480
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool phydm_dfs_is_meteorology_channel(int param_1)

{
  byte bVar1;

  bVar1 = **(byte **)(param_1 + 0x111c);
  if ((bVar1 < 0x74 || 1 < (byte)(**(char **)(param_1 + 0x1118) - 1U)) &&
     (**(char **)(param_1 + 0x1118) != '\0' || bVar1 < 0x78)) {
    return false;
  }
  return bVar1 < 0x81;
}
