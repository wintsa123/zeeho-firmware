// 功能：功能未能确认；可见将 param_4 写入 iVar2 偏移 4 处的操作。
// 名称：FUN_41b9c588
// 地址：0x41b9c588
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b9c588(int param_1,undefined2 param_2,int param_3,undefined2 param_4,char param_5)

{
  int iVar1;
  int iVar2;

  if ((param_5 != '\0') && (param_3 != 0)) {
    iVar1 = *(int *)(param_1 + 0x800);
    *(undefined2 *)(param_1 + iVar1 * 8) = param_2;
    iVar2 = param_1 + iVar1 * 8;
    *(short *)(iVar2 + 2) = (short)param_3;
    *(undefined2 *)(iVar2 + 4) = param_4;
    *(char *)(iVar2 + 6) = param_5;
    *(int *)(param_1 + 0x800) = iVar1 + 1;
    if (iVar1 + 1 == 0x100) {
      FUN_41b9c56c();
      return;
    }
  }
  return;
}
