// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_41afc504
// 地址：0x41afc504
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41afc504(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;

  puVar1 = operator_new(0x1c);
  *puVar1 = *param_2;
  FUN_41ad6a76();
  QPixmap::QPixmap((QPixmap *)(puVar1 + 1),(QPixmap *)(param_2 + 1));
  *param_1 = puVar1;
  return;
}
