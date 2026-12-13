// 功能：功能未能确认；通过 *piVar1 + 4 处的函数指针间接调用。
// 名称：FUN_41afcfac
// 地址：0x41afcfac
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41afcfac(int *param_1,int param_2)

{
  int *piVar1;
  int local_14;

  local_14 = param_2;
  while (*param_1 != 0) {
    piVar1 = *(int **)(*param_1 + 4);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))();
    }
    *param_1 = *(int *)(*param_1 + 0x10);
  }
  local_14 = param_1[2];
  param_1[2] = (int)&QHashData::shared_null;
  FUN_41afcf7c(&local_14);
  param_1[1] = 0;
  param_1[4] = 0;
  return;
}
