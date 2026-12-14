// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QDataStream::status、FUN_4151bfde、FUN_4151c22c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41519a14
// 地址：0x41519a14
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41519a14(int *param_1,QDataStream *param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int local_34;
  undefined8 local_30;

  *param_1 = (int)QListData::shared_null;
  if (param_4 == 0) {
    iVar2 = 0;
    while ((iVar2 < param_3 && (iVar1 = QDataStream::status(param_2), iVar1 == 0))) {
      QDataStream::operator>>(param_2,&local_34);
      local_30._4_4_ = local_34 >> 0x1f;
      local_30._0_4_ = local_34;
      iVar1 = QDataStream::status(param_2);
      if (iVar1 == 0) {
        FUN_4151bfde(param_1,&local_30);
      }
      iVar2 = iVar2 + 1;
    }
  }
  else {
    iVar2 = 0;
    while ((iVar2 < param_3 && (iVar1 = QDataStream::status(param_2), iVar1 == 0))) {
      QDataStream::operator>>(param_2,&local_30);
      iVar1 = QDataStream::status(param_2);
      if (iVar1 == 0) {
        FUN_4151bfde(param_1,&local_30);
      }
      iVar2 = iVar2 + 1;
    }
  }
  iVar2 = 0;
  while ((iVar2 < param_3 && (iVar1 = QDataStream::status(param_2), iVar1 == 0))) {
    QDataStream::operator>>(param_2,(uchar *)&local_30);
    iVar1 = QDataStream::status(param_2);
    if (iVar1 == 0) {
      if (1 < *(uint *)*param_1) {
        FUN_4151c22c(param_1,((uint *)*param_1)[1]);
      }
      *(uchar *)(*(int *)(*param_1 + (*(int *)(*param_1 + 8) + iVar2) * 4 + 0x10) + 8) =
           (uchar)local_30;
    }
    iVar2 = iVar2 + 1;
  }
  return param_1;
}
