// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418c44c6、FUN_418c80c8、FUN_418c4500、QDate::day、QDate::addDays，根据条件分支处理，读写参数对象字段，返回处理结果。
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
