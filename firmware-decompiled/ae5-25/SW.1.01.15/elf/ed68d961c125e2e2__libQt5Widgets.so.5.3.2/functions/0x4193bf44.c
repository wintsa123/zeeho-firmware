// 功能：功能未能确认；函数体调用了 FUN_4193bf2c。
// 名称：FUN_4193bf44
// 地址：0x4193bf44
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4193bf44(int param_1,int *param_2)

{
  int iVar1;

  iVar1 = 0;
  if (((*(int *)(param_1 + 0xc) != 0) && (iVar1 = FUN_4193bf2c(), iVar1 != 0)) &&
     (*param_2 < *(int *)(iVar1 + 0xc))) {
    iVar1 = 0;
  }
  return iVar1;
}
