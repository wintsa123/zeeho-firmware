// 功能：功能未能确认；检查条件 param_3 < 0。
// 名称：FUN_41f3df24
// 地址：0x41f3df24
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41f3df24(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  int iVar1;

  *param_2 = *param_1;
  if (param_3 < 0) {
    return;
  }
  iVar1 = 0;
  do {
    param_1 = param_1 + 1;
    iVar1 = iVar1 + 1;
    param_2 = param_2 + 1;
    *param_2 = *param_1;
  } while (iVar1 != param_3 + 1);
  return;
}
