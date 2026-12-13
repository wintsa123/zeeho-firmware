// 功能：功能未能确认；检查函数指针 DAT_000e4c24 是否为空。
// 名称：FUN_00029488
// 地址：0x29488
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_00029488(undefined4 param_1)

{
  undefined4 uVar1;
  int *piVar2;

  if (DAT_000e4c24 == (code *)0x0) {
    if (DAT_000e4c20 == (code *)0x0) {
      piVar2 = __errno_location();
      FUN_00029402(param_1,piVar2);
    }
    else {
      uVar1 = (*DAT_000e4c20)();
      FUN_000293e0(param_1,uVar1);
    }
  }
  else {
    (*DAT_000e4c24)(param_1);
  }
  return;
}
