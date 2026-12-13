// 功能：功能未能确认；可见对 QDate::day、QDate::addDays 的调用。
// 名称：FUN_418c4530
// 地址：0x418c4530
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_418c4530(undefined4 *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 *puStack_20;
  int iStack_1c;

  if ((((*(int *)(param_2 + 0xc) <= param_3) && (param_3 <= *(int *)(param_2 + 0xc) + 5)) &&
      (*(int *)(param_2 + 8) <= param_4)) && (param_4 <= *(int *)(param_2 + 8) + 6)) {
    puStack_20 = param_1;
    iStack_1c = param_2;
    FUN_418c44c6(&puStack_20);
    iVar1 = FUN_418c80c8(&puStack_20);
    if (iVar1 != 0) {
      FUN_418c4500(param_2,&puStack_20);
      QDate::day();
      QDate::addDays(CONCAT44(&puStack_20,param_1));
      return param_1;
    }
  }
  *param_1 = 0;
  param_1[1] = 0x80000000;
  return param_1;
}
