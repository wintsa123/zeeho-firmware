// 功能：功能未能确认；可见调用方 QObject::isSignalConnected。
// 名称：FUN_4159dfa4
// 地址：0x4159dfa4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4159dfa4(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 8) + (param_2 * 5 + *(int *)(*(int *)(param_1 + 8) + 0x14)) * 4;
  while (piVar1 = (int *)(iVar2 + 0x10), iVar2 = iVar2 + -0x14, *piVar1 << 0x1a < 0) {
    param_2 = param_2 + -1;
  }
  return param_2;
}
