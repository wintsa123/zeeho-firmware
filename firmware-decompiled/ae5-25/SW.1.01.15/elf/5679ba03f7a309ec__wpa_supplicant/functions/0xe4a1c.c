// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020a34，使用字符串 "CTRL-EVENT-DRIVER-STATE HANGED"，并访问全局量 DAT_001727dc，根据条件分支处理。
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
