// 功能：将启动回调表游标设为 0x805be48 并初始化边界，供 0x8020b34 遍历。
// 名称：FUN_08020b64
// 地址：0x8020b64
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_08020b64(void)

{
  _DAT_20005538 = &PTR_FUN_0801d2ec_1_0805be48;
  _DAT_20005534 = &DAT_0805be64;
  FUN_08020b34();
  return 1;
}
