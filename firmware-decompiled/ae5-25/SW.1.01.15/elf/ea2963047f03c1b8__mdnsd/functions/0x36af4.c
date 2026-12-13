// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xf 处的操作。
// 名称：FUN_00036af4
// 地址：0x36af4
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00036af4(int param_1)

{
  int *piVar1;

  if (*(char *)(param_1 + 0xf) != '\0') {
    if (DAT_0007ad18 != 0) {
      FUN_0003cd9c(3,"external_stop_advertising_helper: calling external_stop_advertising_service");
    }
    for (piVar1 = *(int **)(param_1 + 0x11c); piVar1 != (int *)0x0; piVar1 = (int *)*piVar1) {
    }
    *(undefined1 *)(param_1 + 0xf) = 0;
  }
  return;
}
