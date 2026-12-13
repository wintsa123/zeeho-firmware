// 功能：功能未能确认；通过 *param_1 + 100 处的函数指针间接调用。
// 名称：FUN_000256f8
// 地址：0x256f8
// 组件：as_server
// 反编译器：Ghidra 12.2

void FUN_000256f8(int *param_1)

{
  (**(code **)(*param_1 + 100))();
  *(undefined1 *)((int)param_1 + 0x5b) = 1;
  return;
}
