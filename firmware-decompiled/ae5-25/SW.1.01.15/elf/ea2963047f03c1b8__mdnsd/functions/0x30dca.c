// 功能：功能未能确认。
// 名称：FUN_00030dca
// 地址：0x30dca
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00030dca(undefined1 *param_1,undefined4 *param_2)

{
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0xffff0000;
  *(undefined1 *)(param_2 + 3) = *param_1;
  *(undefined1 *)((int)param_2 + 0xd) = param_1[1];
  *(undefined1 *)((int)param_2 + 0xe) = param_1[2];
  *(undefined1 *)((int)param_2 + 0xf) = param_1[3];
  return;
}
