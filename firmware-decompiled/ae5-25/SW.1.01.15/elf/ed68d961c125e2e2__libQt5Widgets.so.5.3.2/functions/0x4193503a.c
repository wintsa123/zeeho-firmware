// 功能：功能未能确认。
// 名称：FUN_4193503a
// 地址：0x4193503a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4193503a(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)(*(int *)(param_1 + 0x150) + 0x14);
  iVar2 = (*(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10)) + 1;
  iVar1 = *(int *)(*(int *)(param_1 + 0x29c) + 0xc);
  if (iVar2 < iVar1) {
    iVar2 = iVar1 - param_2;
  }
  else {
    iVar2 = iVar2 - param_2;
  }
  return iVar2;
}
