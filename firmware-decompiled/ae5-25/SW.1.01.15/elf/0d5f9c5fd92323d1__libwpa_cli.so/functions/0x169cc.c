// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_00015f00、FUN_000168f0、wpa_printf、FUN_00016768，使用字符串 "Wpa_cli reconnect to wpa_supplicant fail"，根据条件分支处理，读写参数对象字段。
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
