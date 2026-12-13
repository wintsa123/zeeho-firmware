// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x30 处的操作。
// 名称：FUN_418c4958
// 地址：0x418c4958
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418c4958(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x30) == param_2) {
    return;
  }
  *(int *)(param_1 + 0x30) = param_2;
  FUN_418c475e();
  return;
}
