// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_4192248c
// 地址：0x4192248c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4192248c(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;

  puVar1 = operator_new(8);
  *puVar1 = *param_2;
  FUN_4186dff2();
  QFileInfo::QFileInfo((QFileInfo *)(puVar1 + 1),(QFileInfo *)(param_2 + 1));
  *param_1 = puVar1;
  return;
}
