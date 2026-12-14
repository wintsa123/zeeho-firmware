// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41ae6736、QWindow::parent，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_41ae674e
// 地址：0x41ae674e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41ae674e(int *param_1,int param_2)

{
  QWindow *pQVar1;
  int *local_18;
  int local_14;

  pQVar1 = *(QWindow **)(param_2 + 4);
  local_18 = param_1;
  local_14 = param_2;
  FUN_41ae6736(param_1,pQVar1);
  for (pQVar1 = (QWindow *)QWindow::parent(pQVar1); pQVar1 != (QWindow *)0x0;
      pQVar1 = (QWindow *)QWindow::parent(pQVar1)) {
    FUN_41ae6736(&local_18,pQVar1);
    *param_1 = *param_1 + (int)local_18;
    param_1[1] = param_1[1] + local_14;
  }
  return param_1;
}
