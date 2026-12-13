// 功能：功能未能确认；可见调用方 QUrl::~QUrl。
// 名称：FUN_41566958
// 地址：0x41566958
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41566958(int param_1)

{
  void *pvVar1;

  pvVar1 = *(void **)(param_1 + 0x24);
  if (pvVar1 != (void *)0x0) {
    FUN_414d7bdc(pvVar1);
    operator_delete(pvVar1);
  }
  FUN_414d7bdc(param_1 + 0x20);
  FUN_414d7bdc(param_1 + 0x1c);
  FUN_414d7bdc(param_1 + 0x18);
  FUN_414d7bdc(param_1 + 0x14);
  FUN_414d7bdc(param_1 + 0x10);
  FUN_414d7bdc(param_1 + 0xc);
  FUN_414d7bdc(param_1 + 8);
  return param_1;
}
