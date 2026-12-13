// 功能：功能未能确认；可见调用方 QTextEngine::elidedText。
// 名称：FUN_41b1e0f2
// 地址：0x41b1e0f2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b1e0f2(undefined4 *param_1)

{
  return *(int *)(*(int *)param_1[1] + 4) +
         *(int *)(**(int **)*param_1 + 4) + *(int *)(*(int *)((undefined4 *)*param_1)[1] + 4);
}
