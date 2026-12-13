// 功能：功能未能确认；检查条件 param_3 == 0。
// 名称：FUN_0009a1a4
// 地址：0x9a1a4
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0009a1a4(int *param_1,int param_2,int param_3)

{
  int iVar1;

  if (param_3 == 0) {
    iVar1 = *param_1 - param_2;
  }
  else {
    iVar1 = *param_1 + param_2;
  }
  *param_1 = iVar1;
  param_1[3] = param_2 + param_1[3] & param_1[6] - 1U;
  return;
}
