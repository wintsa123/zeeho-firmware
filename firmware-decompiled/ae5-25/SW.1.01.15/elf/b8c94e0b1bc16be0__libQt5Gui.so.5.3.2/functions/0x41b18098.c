// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_41b18098
// 地址：0x41b18098
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b18098(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;

  puVar1 = operator_new(0x10);
  *puVar1 = *param_2;
  puVar1[1] = param_2[1];
  puVar1[2] = param_2[2];
  QPen::QPen((QPen *)(puVar1 + 3),(QPen *)(param_2 + 3));
  *param_1 = puVar1;
  return;
}
