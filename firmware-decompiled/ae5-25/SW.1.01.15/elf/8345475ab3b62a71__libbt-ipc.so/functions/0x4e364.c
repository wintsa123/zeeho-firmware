// 功能：功能未能确认。
// 名称：iap_get_connected_dev
// 地址：0x4e364
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

bool iap_get_connected_dev(undefined4 *param_1)

{
  bool bVar1;

  bVar1 = 2 < DAT_001372b8;
  if (bVar1) {
    *param_1 = DAT_001372bc;
    *(undefined2 *)(param_1 + 1) = DAT_001372c0;
  }
  return bVar1;
}
