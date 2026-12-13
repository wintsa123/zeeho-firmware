// 功能：功能未能确认；检查条件 param_2 != 0。
// 名称：FUN_41afc314
// 地址：0x41afc314
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41afc314(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;

  if (*param_1 != param_2) {
    if (param_2 != 0) {
      FUN_41ade9bc(param_2 + 0x14);
    }
    piVar2 = (int *)*param_1;
    *param_1 = param_2;
    if ((piVar2 != (int *)0x0) && (iVar1 = FUN_41ad7834(piVar2 + 5), iVar1 == 0)) {
      (**(code **)(*piVar2 + 4))(piVar2);
    }
  }
  return param_1;
}
