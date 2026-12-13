// 功能：功能未能确认。
// 名称：noop_enqueue
// 地址：0xc063d420
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 noop_enqueue(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  *param_1 = *param_3;
  *param_3 = param_1;
  return 2;
}
