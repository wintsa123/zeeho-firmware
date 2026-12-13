// 功能：功能未能确认；引用 0x20006bfc、0x20006bfe；检查 DAT_20006bfc != '\x01'。
// 名称：FUN_0802f368
// 地址：0x802f368
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0802f368(int param_1,undefined1 *param_2)

{
  if (DAT_20006bfc != '\x01') {
    return 2;
  }
  if (param_1 != 0) {
    return 2;
  }
  if (param_2 == (undefined1 *)0x0) {
    return 2;
  }
  *param_2 = DAT_20006bfe;
  return 0;
}
