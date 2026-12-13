// 功能：功能未能确认；函数体调用了 FUN_4189868a、FUN_418986cc。
// 名称：FUN_4189873e
// 地址：0x4189873e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4189873e(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_4189868a();
  if (iVar1 != 0) {
    iVar2 = FUN_418986cc(param_1);
    if ((*(int *)(param_1 + 0x18) == -1) || (*(int *)(param_1 + 0x18) != iVar2)) {
      *(int *)(param_1 + 0x18) = iVar2;
      return iVar1;
    }
  }
  return 0;
}
