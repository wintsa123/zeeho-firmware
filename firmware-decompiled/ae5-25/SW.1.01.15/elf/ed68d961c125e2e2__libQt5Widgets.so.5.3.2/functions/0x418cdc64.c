// 功能：功能未能确认；可见对 QVariant 的调用。
// 名称：FUN_418cdc64
// 地址：0x418cdc64
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418cdc64(int param_1)

{
  do {
    QVariant::~QVariant((QVariant *)(param_1 + 0x10));
    if (*(int *)(param_1 + 4) != 0) {
      FUN_418cdc64();
    }
    param_1 = *(int *)(param_1 + 8);
  } while (param_1 != 0);
  return;
}
