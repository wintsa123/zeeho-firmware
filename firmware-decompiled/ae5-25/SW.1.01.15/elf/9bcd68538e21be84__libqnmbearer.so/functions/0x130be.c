// 功能：功能未能确认；可见对 QVariant 的调用。
// 名称：FUN_000130be
// 地址：0x130be
// 组件：libqnmbearer.so
// 反编译器：Ghidra 12.2

void FUN_000130be(int param_1)

{
  do {
    FUN_00012fc4(param_1 + 0xc);
    QVariant::~QVariant((QVariant *)(param_1 + 0x10));
    if (*(int *)(param_1 + 4) != 0) {
      FUN_000130be();
    }
    param_1 = *(int *)(param_1 + 8);
  } while (param_1 != 0);
  return;
}
