// 功能：功能未能确认；可见对 halbtc8821c2ant_table 的调用。
// 名称：FUN_0010dbd8
// 地址：0x10dbd8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void FUN_0010dbd8(int param_1)

{
  *(undefined1 *)(param_1 + 0x415) = 0xd8;
  FUN_0010b6e2(param_1,0);
  halbtc8821c2ant_table(param_1,0,8);
  if (*(char *)(param_1 + 0x5e) == '\0') {
    if (*(char *)(param_1 + 0x5a) == '\0') {
      FUN_0010c330(param_1,0,1,0x15);
    }
    else {
      FUN_0010c330(param_1,0,1,0x10);
    }
  }
  else {
    FUN_0010c330(param_1,0,1,0x16);
  }
  return;
}
