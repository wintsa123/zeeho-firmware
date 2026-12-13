// 功能：功能未能确认；函数体调用了 FUN_418dc26c、FUN_418dc668。
// 名称：FUN_418d7fc0
// 地址：0x418d7fc0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418d7fc0(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  for (iVar3 = 0; iVar1 = FUN_418dc26c(param_1 + 0x24), iVar3 < iVar1; iVar3 = iVar3 + 1) {
    piVar2 = (int *)FUN_418dc668(param_1 + 0x24,iVar3);
    if (piVar2[1] == 0) {
      if ((int *)*piVar2 != (int *)0x0) {
        (**(code **)(*(int *)*piVar2 + 4))();
      }
      *piVar2 = 0;
    }
    else {
      FUN_418d7fc0();
    }
  }
  return;
}
