// 功能：功能未能确认。
// 名称：__mutex_init
// 地址：0xc043a9a4
// 组件：Linux
// 反编译器：Ghidra 12.2

void __mutex_init(undefined4 *param_1)

{
  *param_1 = 1;
  param_1[1] = param_1 + 1;
  param_1[2] = param_1 + 1;
  return;
}
