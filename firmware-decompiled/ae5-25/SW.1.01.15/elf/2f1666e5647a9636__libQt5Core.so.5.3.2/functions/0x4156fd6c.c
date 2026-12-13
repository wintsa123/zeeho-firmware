// 功能：功能未能确认；可见对 QVariant 的调用。
// 名称：FUN_4156fd6c
// 地址：0x4156fd6c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4156fd6c(int param_1)

{
  do {
    FUN_414d7bdc(param_1 + 0xc);
    QVariant::~QVariant((QVariant *)(param_1 + 0x10));
    if (*(int *)(param_1 + 4) != 0) {
      FUN_4156fd6c();
    }
    param_1 = *(int *)(param_1 + 8);
  } while (param_1 != 0);
  return;
}
