// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPixmap::colorTable、QPixmap::setColorTable、FUN_4186e0b6、QArrayData::deallocate，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4197851e
// 地址：0x4197851e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4197851e(int param_1,QArrayData *param_2,undefined4 param_3)

{
  int iVar1;
  QArrayData *local_14;
  undefined4 uStack_10;

  *(undefined4 *)(param_1 + 0x14) = 3;
  local_14 = param_2;
  uStack_10 = param_3;
  QPixmap::colorTable();
  QPixmap::setColorTable(param_1,&local_14);
  iVar1 = FUN_4186e0b6(local_14);
  if (iVar1 == 0) {
    QArrayData::deallocate(local_14,4,4);
  }
  return;
}
