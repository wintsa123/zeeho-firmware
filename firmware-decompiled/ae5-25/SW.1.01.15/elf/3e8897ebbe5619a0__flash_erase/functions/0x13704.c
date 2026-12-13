// 功能：功能未能确认；检查条件 param_3 < 1。
// 名称：FUN_00013704
// 地址：0x13704
// 组件：flash_erase
// 反编译器：Ghidra 12.2

void FUN_00013704(undefined4 param_1,int param_2,int param_3)

{
  if (param_3 < 1) {
    return;
  }
  param_3 = param_3 + param_2;
  do {
    param_2 = param_2 + 1;
  } while (param_2 != param_3);
  return;
}
