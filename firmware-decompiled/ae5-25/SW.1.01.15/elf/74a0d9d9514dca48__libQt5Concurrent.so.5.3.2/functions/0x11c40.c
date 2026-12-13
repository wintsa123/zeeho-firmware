// 功能：功能未能确认；可见对 QSemaphore::acquire 的调用。
// 名称：FUN_00011c40
// 地址：0x11c40
// 组件：libQt5Concurrent.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00011c40(int *param_1)

{
  int iVar1;

  do {
    iVar1 = *param_1;
    if (iVar1 == 0) {
      return;
    }
    iVar1 = FUN_00011e0c(param_1,iVar1,-iVar1);
  } while (iVar1 == 0);
  QSemaphore::acquire((int)(param_1 + 1));
  return;
}
