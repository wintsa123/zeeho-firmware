// 功能：功能未能确认；调用 0x8011974、0x80118f2；调用方含 0x80335a0。
// 名称：FUN_08033570
// 地址：0x8033570
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08033570(int param_1)

{
  FUN_08011974(*(undefined4 *)(param_1 + 8),0);
  FUN_08011974(*(undefined4 *)(param_1 + 8),1);
  FUN_080118f2(*(undefined4 *)(param_1 + 8),0);
  FUN_080118f2(*(undefined4 *)(param_1 + 8),1);
  FUN_080118f2(*(undefined4 *)(param_1 + 8),2);
  return;
}
