// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_00015010
// 地址：0x15010
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

void FUN_00015010(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;

  puVar1 = operator_new(0x20);
  *puVar1 = *param_2;
  puVar1[1] = param_2[1];
  puVar1[2] = param_2[2];
  QVariant::QVariant((QVariant *)(puVar1 + 4),(QVariant *)(param_2 + 4));
  *param_1 = puVar1;
  return;
}
