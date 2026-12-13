// 功能：功能未能确认；可见对 operator_delete 的调用。
// 名称：FUN_4159a504
// 地址：0x4159a504
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4159a504(int param_1)

{
  void *pvVar1;

  pvVar1 = *(void **)(param_1 + 0x10);
  if (pvVar1 != (void *)0x0) {
    FUN_414dac86(pvVar1);
    operator_delete(pvVar1);
  }
  if (QCoreApplicationPrivate::theMainThread != 0) {
    FUN_414dfc98(*(undefined4 *)(*(int *)(QCoreApplicationPrivate::theMainThread + 4) + 100));
  }
  FUN_414d7bdc(param_1 + 0xc);
  FUN_414d7bdc(param_1 + 8);
  FUN_414d7bdc(param_1 + 4);
  FUN_414d7bdc(param_1);
  if (DAT_4178d86c == -1) {
    DAT_4178d86c = -2;
  }
  return param_1;
}
