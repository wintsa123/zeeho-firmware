// 功能：功能未能确认；可见将 0 写入 param_1 偏移 2 处的操作。
// 名称：FUN_0001f440
// 地址：0x1f440
// 组件：networkmanager
// 反编译器：Ghidra 12.2

int * FUN_0001f440(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *param_1 = (int)(param_1 + 2);
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  FUN_0001f200(param_1 + 6,".",param_3,param_1 + 2,param_4);
  param_1[0xc] = (int)(param_1 + 0xe);
  param_1[0xd] = 0;
  *(undefined1 *)(param_1 + 0xe) = 0;
  param_1[0x12] = 9;
  param_1[0x13] = -1;
  return param_1;
}
