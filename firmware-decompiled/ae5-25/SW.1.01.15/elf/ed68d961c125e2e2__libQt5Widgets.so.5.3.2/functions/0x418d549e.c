// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418d6c18、FUN_418d6c00、QDockWidgetLayout::sizeFromContent，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418d549e
// 地址：0x418d549e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QSize * FUN_418d549e(QSize *param_1,undefined4 param_2)

{
  bool bVar1;
  int *piVar2;
  QSize *pQStack_18;
  undefined4 uStack_14;

  pQStack_18 = param_1;
  uStack_14 = param_2;
  piVar2 = (int *)FUN_418d6c18(param_2);
  if (piVar2 == (int *)0x0) {
    *(undefined4 *)param_1 = 0xffffff;
    *(undefined4 *)(param_1 + 4) = 0xffffff;
  }
  else {
    bVar1 = (bool)FUN_418d6c00(param_2);
    (**(code **)(*piVar2 + 0x10))(&pQStack_18,piVar2);
    QDockWidgetLayout::sizeFromContent(param_1,bVar1);
  }
  return param_1;
}
