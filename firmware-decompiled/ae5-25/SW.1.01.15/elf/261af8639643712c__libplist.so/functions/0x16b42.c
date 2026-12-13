// 功能：功能未能确认。
// 名称：list_init
// 地址：0x16b42
// 组件：libplist.so
// 反编译器：Ghidra 12.2

void list_init(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = param_1;
  return;
}
