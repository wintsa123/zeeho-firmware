// 功能：功能未能确认；可见将 0 写入 DAT_42049424 的操作。
// 名称：FUN_42017e70
// 地址：0x42017e70
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_42017e70(int param_1)

{
  int iVar1;

  iVar1 = FUN_42029ca0(5);
  if (iVar1 == 0) {
    return;
  }
  if (param_1 == DAT_42049424) {
    DAT_42049424 = 0;
  }
  if (param_1 == DAT_42049428) {
    DAT_42049428 = 0;
  }
  if (DAT_4204942c == param_1) {
    DAT_4204942c = 0;
  }
  FUN_42029b98(5);
  return;
}
