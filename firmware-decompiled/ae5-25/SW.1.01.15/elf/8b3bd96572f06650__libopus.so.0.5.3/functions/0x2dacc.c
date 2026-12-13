// 功能：功能未能确认；检查条件 param_4 < 1。
// 名称：FUN_0002dacc
// 地址：0x2dacc
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_0002dacc(int *param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;

  if (param_4 < 1) {
    *param_2 = param_3 + *param_2;
    return;
  }
  iVar1 = 0;
  do {
    iVar1 = iVar1 + 1;
    *param_1 = *param_1 + param_3;
    param_1 = param_1 + param_4 + 1;
  } while (param_4 != iVar1);
  *param_2 = param_3 + *param_2;
  return;
}
