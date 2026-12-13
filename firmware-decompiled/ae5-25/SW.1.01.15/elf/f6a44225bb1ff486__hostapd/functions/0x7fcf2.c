// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_0007fcf2
// 地址：0x7fcf2
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_0007fcf2(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = 0;
  param_2 = param_2 * 0x68;
  iVar2 = 0;
  while (iVar2 < param_3) {
    iVar2 = iVar2 + 1;
    iVar3 = *(int *)(param_1 + 8) + param_2;
    param_2 = param_2 + 0x68;
    if (*(int *)(iVar3 + 8) << 0x1c < 0) {
      iVar1 = iVar1 + 1;
    }
  }
  return iVar1;
}
