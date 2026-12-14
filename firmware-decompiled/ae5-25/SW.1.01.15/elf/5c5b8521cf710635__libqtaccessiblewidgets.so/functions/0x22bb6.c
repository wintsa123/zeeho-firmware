// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001e79c、QAbstractItemView::model、FUN_00024048，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00022bb6
// 地址：0x22bb6
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00022bb6(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0001e79c(param_1 + 0xc);
  if ((iVar1 == 0) || (iVar1 = QAbstractItemView::model(), iVar1 == 0)) {
    return 0;
  }
  uVar2 = FUN_00024048(param_1 + 0x14);
  return uVar2;
}
