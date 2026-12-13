// 功能：功能未能确认；通过 *piVar2 + 4 处的函数指针间接调用。
// 名称：FUN_41afc346
// 地址：0x41afc346
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41afc346(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;

  iVar1 = *param_2;
  if (iVar1 != *param_1) {
    if (iVar1 != 0) {
      FUN_41ade9bc(iVar1 + 0x14);
    }
    piVar2 = (int *)*param_1;
    *param_1 = *param_2;
    if ((piVar2 != (int *)0x0) && (iVar1 = FUN_41ad7834(piVar2 + 5), iVar1 == 0)) {
      (**(code **)(*piVar2 + 4))(piVar2);
    }
  }
  return param_1;
}
