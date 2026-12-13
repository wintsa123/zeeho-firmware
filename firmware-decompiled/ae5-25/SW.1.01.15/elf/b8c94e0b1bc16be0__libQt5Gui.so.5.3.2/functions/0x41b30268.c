// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_41b30268
// 地址：0x41b30268
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b30268(int *param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar4 = *param_1;
  piVar1 = (int *)(iVar4 + param_2 * 0x20);
  iVar3 = piVar1[param_4 + 5];
  piVar1[param_4 + 5] = param_3;
  while (iVar2 = *piVar1, iVar2 != 0) {
    piVar1 = (int *)(iVar4 + iVar2 * 0x20);
    if (piVar1[1] == param_2) {
      piVar1[param_4 + 4] = piVar1[param_4 + 4] + (param_3 - iVar3);
    }
    param_2 = iVar2;
  }
  return;
}
