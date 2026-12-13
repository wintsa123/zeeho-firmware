// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_0001459a
// 地址：0x1459a
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

void FUN_0001459a(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  QVariant *this;
  undefined4 *puVar1;

  puVar1 = (undefined4 *)(param_3 + -4);
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    this = operator_new(0x10);
    puVar1 = puVar1 + 1;
    QVariant::QVariant(this,(QVariant *)*puVar1);
    *param_1 = this;
  }
  return;
}
