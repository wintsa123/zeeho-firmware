// 功能：功能未能确认；检查 local_11[0] == '\x01'；调用 0x802edfc；调用方含 0x802ea56。
// 名称：FUN_0802ea28
// 地址：0x802ea28
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0802ea28(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined1 *param_5)

{
  undefined4 uVar1;
  char local_11 [5];

  FUN_0802edfc(param_1,1,local_11);
  if (local_11[0] == '\x01') {
    *param_5 = 1;
    uVar1 = param_3[1];
    *param_4 = *param_3;
    param_4[1] = uVar1;
  }
  return;
}
