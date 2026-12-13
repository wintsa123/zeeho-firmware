// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// 名称：FUN_0002bc2c
// 地址：0x2bc2c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0002bc2c(int *param_1,int param_2,int param_3)

{
  int iVar1;

  iVar1 = 0;
  while( true ) {
    if (iVar1 == param_2) {
      return;
    }
    if (param_1[iVar1] == param_3) break;
    iVar1 = iVar1 + 1;
  }
  if (iVar1 == 0) {
    return;
  }
  memmove(param_1 + 1,param_1,iVar1 << 2);
  *param_1 = param_3;
  return;
}
