// 功能：功能未能确认；可见将 0 写入 *DAT_000d9a80 的操作。
// 名称：FUN_000788b0
// 地址：0x788b0
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000788b0(int param_1,int param_2)

{
  if (param_1 < 1) {
    *DAT_000d9a80 = 0;
  }
  else if (param_2 == 0) {
    *DAT_000d9a80 = param_1;
  }
  else {
    FUN_00078238();
  }
  FUN_0007800c();
  FUN_0007829c();
  FUN_00078564();
  return;
}
