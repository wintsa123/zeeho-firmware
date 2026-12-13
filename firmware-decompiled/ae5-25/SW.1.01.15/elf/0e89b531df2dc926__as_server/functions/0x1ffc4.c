// 功能：功能未能确认；可见将 0xff 写入 param_1 偏移 4 处的操作。
// 名称：FUN_0001ffc4
// 地址：0x1ffc4
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 *
FUN_0001ffc4(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  longlong lVar1;

  *param_1 = param_2;
  param_1[1] = param_3;
  *(undefined8 *)(param_1 + 4) = 0xff;
  param_1[2] = param_4;
  param_1[3] = param_5;
  *(undefined8 *)(param_1 + 6) = 0;
  lVar1 = FUN_0003b118();
  *(longlong *)(param_1 + 8) = lVar1 + 3000;
  return param_1;
}
