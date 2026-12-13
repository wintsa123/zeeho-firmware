// 功能：功能未能确认；可见调用方 QGuiApplicationPrivate::shouldQuitInternal。
// 名称：FUN_41ae36aa
// 地址：0x41ae36aa
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41ae36aa(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;

  iVar1 = *param_1;
  piVar2 = (int *)(iVar1 + 0x10 + *(int *)(iVar1 + 0xc) * 4);
  do {
    if ((int *)(iVar1 + 0x10 + *(int *)(iVar1 + 8) * 4) == piVar2) {
      return 0;
    }
    piVar2 = piVar2 + -1;
  } while (*piVar2 != *param_2);
  return 1;
}
