// 功能：功能未能确认；可见对 memset 的调用。
// 名称：FUN_00026848
// 地址：0x26848
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

void FUN_00026848(int *param_1)

{
  int iVar1;

  iVar1 = *param_1;
  *param_1 = iVar1 + 1;
  if (iVar1 + 1 == 0) {
    memset((void *)param_1[6],0,param_1[8]);
    param_1[2] = 0;
    param_1[3] = 0;
    *param_1 = *param_1 + 1;
    return;
  }
  param_1[2] = 0;
  param_1[3] = 0;
  return;
}
