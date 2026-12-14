// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QGraphicsItem::flags、FUN_4195fee0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4195feea
// 地址：0x4195feea
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_4195feea(int param_1)

{
  bool bVar1;
  int iVar2;

  iVar2 = (**(code **)(**(int **)(param_1 + 0x54) + 0x2c))();
  if ((iVar2 == 7) &&
     (iVar2 = QGraphicsItem::flags(*(QGraphicsItem **)(param_1 + 0x54)), -1 < iVar2 << 0x1e)) {
    iVar2 = FUN_4195fee0(*(int *)(*(int *)(param_1 + 0x54) + 4) + 0x44);
    bVar1 = iVar2 == 0;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}
