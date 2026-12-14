// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QStandardItem::setColumnCount、FUN_41bba97c、__aeabi_idivmod、QStandardItem::setChild，包含循环遍历，读写参数对象字段。
// 名称：FUN_41bbc4a6
// 地址：0x41bbc4a6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41bbc4a6(int param_1,QDataStream *param_2,QStandardItem *param_3)

{
  QDataStream *pQVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  int local_20;
  QDataStream *local_1c;

  local_20 = param_1;
  local_1c = param_2;
  operator>>(param_2,param_3);
  pQVar1 = (QDataStream *)QDataStream::operator>>(param_2,&local_20);
  QDataStream::operator>>(pQVar1,(int *)&local_1c);
  QStandardItem::setColumnCount(param_3,local_20);
  pQVar1 = local_1c;
  while (0 < (int)pQVar1) {
    pQVar1 = pQVar1 + -1;
    uVar2 = FUN_41bba97c(*(undefined4 *)(param_1 + 100));
    FUN_41bbc4a6(param_1,param_2,uVar2);
    uVar3 = __aeabi_idivmod(pQVar1,local_20);
    QStandardItem::setChild((int)param_3,(int)uVar3,(QStandardItem *)((ulonglong)uVar3 >> 0x20));
  }
  return;
}
