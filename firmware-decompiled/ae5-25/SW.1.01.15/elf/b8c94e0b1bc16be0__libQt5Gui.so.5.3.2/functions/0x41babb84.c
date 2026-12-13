// 功能：功能未能确认；检查条件 *param_2 == 1。
// 名称：FUN_41babb84
// 地址：0x41babb84
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41babb84(int param_1,int *param_2)

{
  if (param_2 != (int *)0x0) {
    if (*param_2 == 1) {
      FUN_41babb84(param_1,param_2[5]);
      FUN_41babb84(param_1,param_2[6]);
    }
    if ((param_2 < *(int **)(param_1 + 4)) ||
       (*(int **)(param_1 + 4) + *(int *)(param_1 + 8) * 7 <= param_2)) {
      operator_delete(param_2);
      return;
    }
  }
  return;
}
