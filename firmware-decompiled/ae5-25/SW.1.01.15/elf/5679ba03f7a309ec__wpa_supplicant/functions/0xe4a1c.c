// 功能：功能未能确认；可见将 0 写入 DAT_001727dc 的操作。
// 名称：FUN_000e4a1c
// 地址：0xe4a1c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000e4a1c(undefined4 *param_1)

{
  if (DAT_001727dc + 1 < 5) {
    DAT_001727dc = DAT_001727dc + 1;
    return;
  }
  DAT_001727dc = 0;
  FUN_00020a34(*param_1,3,"CTRL-EVENT-DRIVER-STATE HANGED");
  return;
}
