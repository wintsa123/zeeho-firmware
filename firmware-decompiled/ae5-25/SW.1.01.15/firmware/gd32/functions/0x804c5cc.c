// 功能：功能未能确认；可见填充内存；调用 0x80202a2；调用方含 0x804c67c。
// 名称：FUN_0804c5cc
// 地址：0x804c5cc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0804c5cc(undefined4 *param_1,undefined2 param_2,undefined2 param_3)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[2] = 0;
  *(undefined2 *)(param_1 + 3) = param_2;
  param_1[0x19] = 0;
  *(undefined2 *)((int)param_1 + 0xe) = param_3;
  param_1[6] = 0;
  FUN_080202a2(param_1 + 0x17,0,8);
  param_1[9] = &LAB_0804acb4_1;
  param_1[10] = 0x804acdb;
  param_1[0xb] = 0x804ad13;
  param_1[8] = param_1;
  param_1[0xc] = &LAB_0804ad36_1;
  return;
}
