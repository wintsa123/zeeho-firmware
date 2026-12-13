// 功能：功能未能确认；可见将 6 写入 DAT_000d91cc 的操作。
// 名称：FUN_0007e940
// 地址：0x7e940
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0007e940(uint param_1,undefined4 param_2,undefined4 param_3)

{
  if (DAT_000d9228 <= param_1) {
    DAT_000d91cc = 6;
    FUN_00080780(param_2,param_3,0);
    DAT_000d91cc = 3;
  }
  return;
}
