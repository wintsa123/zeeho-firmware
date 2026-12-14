// 功能：仅依赖参数计数的忙循环延时，固定步数消耗时间
// 名称：__loop_delay
// 地址：0xc052e1c8
// 组件：Linux
// 反编译器：Ghidra 12.2

void __loop_delay(int param_1)

{
  bool bVar1;

  do {
    bVar1 = param_1 != 0;
    param_1 = param_1 + -1;
  } while (bVar1 && param_1 != 0);
  return;
}
