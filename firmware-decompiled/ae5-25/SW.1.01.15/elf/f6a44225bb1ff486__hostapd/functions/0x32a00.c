// 功能：返回表达式 DAT_000d0248 != 0 || DAT_000d024c != 0 的值。
// 名称：FUN_00032a00
// 地址：0x32a00
// 组件：hostapd
// 反编译器：Ghidra 12.2

bool FUN_00032a00(void)

{
  return DAT_000d0248 != 0 || DAT_000d024c != 0;
}
