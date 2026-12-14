// 功能：实现 phydm_check_hang_reset：清理、释放相关资源或注销对象；调用 phydm_pause_dm_watchdog，读写参数对象字段。
// 名称：phydm_check_hang_reset
// 地址：0xeab84
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_check_hang_reset(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined1 *)(param_1 + 0x63ac) = 0;
  *(undefined4 *)(param_1 + 0x63a8) = 0;
  phydm_pause_dm_watchdog(param_1,3,param_1 + 0x63a8,0x63a8,param_4);
  *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) & 0x7fffffff;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  return;
}
