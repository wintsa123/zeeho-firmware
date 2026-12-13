// 功能：功能未能确认；可见对 wpa_printf 的调用。
// 名称：FUN_000169cc
// 地址：0x169cc
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

void FUN_000169cc(int param_1)

{
  int iVar1;

  FUN_00015f00();
  iVar1 = FUN_000168f0(param_1);
  if (iVar1 < 0) {
    wpa_printf(5,"Wpa_cli reconnect to wpa_supplicant fail");
    return;
  }
  if (*(int *)(param_1 + 0x28) == 0) {
    return;
  }
  wpa_printf(3,"Connection to wpa_supplicant re-established");
  FUN_00016768(*(undefined4 *)(param_1 + 8),param_1);
  return;
}
