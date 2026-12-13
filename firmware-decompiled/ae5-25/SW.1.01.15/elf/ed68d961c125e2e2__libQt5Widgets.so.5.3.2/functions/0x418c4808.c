// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x28 处的操作。
// 名称：FUN_418c4808
// 地址：0x418c4808
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418c4808(int param_1,int param_2,int param_3)

{
  if ((*(int *)(param_1 + 0x28) == param_2) && (*(int *)(param_1 + 0x2c) == param_3)) {
    return;
  }
  *(int *)(param_1 + 0x28) = param_2;
  *(int *)(param_1 + 0x2c) = param_3;
  FUN_418c475e();
  return;
}
