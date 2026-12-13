// 功能：功能未能确认。
// 名称：FUN_41560dd6
// 地址：0x41560dd6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41560dd6(int param_1,int param_2)

{
  int iVar1;

  if (param_2 == -1) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 * 0xe + *(int *)(param_1 + 4);
    iVar1 = (int)CONCAT11(*(undefined1 *)(iVar1 + 4),*(undefined1 *)(iVar1 + 5));
  }
  return iVar1;
}
