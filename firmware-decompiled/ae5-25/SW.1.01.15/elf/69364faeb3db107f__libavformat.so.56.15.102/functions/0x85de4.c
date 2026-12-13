// 功能：功能未能确认。
// 名称：FUN_00085de4
// 地址：0x85de4
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_00085de4(int param_1,int param_2)

{
  int iVar1;

  for (iVar1 = DAT_000ec284;
      (iVar1 != 0 &&
      ((*(int *)(iVar1 + 0x3c) == 0 || *(int *)(iVar1 + 0x3c) != param_1 ||
       (*(int *)(iVar1 + 0x34) != param_2)))); iVar1 = *(int *)(iVar1 + 0x58)) {
  }
  return;
}
