// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x28 处的操作。
// 名称：FUN_418c4314
// 地址：0x418c4314
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418c4314(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  (**(code **)(**(int **)(param_1 + 8) + 0x10))();
  (**(code **)(**(int **)(param_1 + 0xc) + 0x10))(*(int **)(param_1 + 0xc),param_2);
  (**(code **)(**(int **)(param_1 + 0x10) + 0x10))(*(int **)(param_1 + 0x10),param_2);
  uVar1 = param_2[1];
  *(undefined4 *)(param_1 + 0x18) = *param_2;
  *(undefined4 *)(param_1 + 0x1c) = uVar1;
  uVar1 = param_2[1];
  *(undefined4 *)(param_1 + 0x20) = *param_2;
  *(undefined4 *)(param_1 + 0x24) = uVar1;
  *(undefined4 *)(param_1 + 0x28) = 1;
  return;
}
