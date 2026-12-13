// 功能：功能未能确认；函数体调用了 FUN_4193c4a8。
// 名称：FUN_4193c51e
// 地址：0x4193c51e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4193c51e(int *param_1)

{
  int iVar1;

  FUN_4193c4a8();
  iVar1 = *param_1;
  if (*(int *)(iVar1 + 0xc) == 0) {
    iVar1 = iVar1 + 8;
  }
  else {
    iVar1 = *(int *)(iVar1 + 0x14);
  }
  return iVar1;
}
