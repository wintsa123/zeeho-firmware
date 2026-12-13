// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：xmlAutomataNewCounter
// 地址：0x88908
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlAutomataNewCounter(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  if (param_1 == 0) {
    return -1;
  }
  iVar1 = FUN_0008332c();
  if (iVar1 < 0) {
    return -1;
  }
  iVar2 = *(int *)(param_1 + 0x40);
  *(undefined4 *)(iVar2 + iVar1 * 8) = param_2;
  *(undefined4 *)(iVar2 + iVar1 * 8 + 4) = param_3;
  return iVar1;
}
