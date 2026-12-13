// 功能：功能未能确认；函数体调用了 FUN_00020f40。
// 名称：FUN_0005a078
// 地址：0x5a078
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0005a078(undefined4 *param_1)

{
  FUN_00020f40(*param_1);
  *param_1 = 0;
  FUN_00020f40(param_1[1]);
  param_1[1] = 0;
  FUN_00020f40(param_1[2]);
  param_1[2] = 0;
  return;
}
