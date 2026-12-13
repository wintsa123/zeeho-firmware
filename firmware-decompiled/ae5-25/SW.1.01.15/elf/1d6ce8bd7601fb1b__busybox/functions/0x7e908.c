// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_0007e908
// 地址：0x7e908
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0007e908(int param_1)

{
  char *pcVar1;

  if (param_1 == 0) {
    pcVar1 = " (off)";
  }
  else {
    pcVar1 = " (on)";
  }
  FUN_0008f540(pcVar1);
  return;
}
