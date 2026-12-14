// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QByteArray::reserve、FUN_4159f138、QByteArray::append、FUN_414d7bbc、FUN_4159f3b4，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_4159f42c
// 地址：0x4159f42c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QByteArray * FUN_4159f42c(QByteArray *param_1,int param_2)

{
  int iVar1;
  int local_14;

  *(undefined1 **)param_1 = QArrayData::shared_null;
  local_14 = param_2;
  QByteArray::reserve(param_1,0x100);
  FUN_4159f138((QByteArray *)&local_14,param_2);
  QByteArray::append(param_1,(QByteArray *)&local_14);
  FUN_414d7bbc((QByteArray *)&local_14);
  QByteArray::operator+=(param_1,'(');
  FUN_4159f3b4((QByteArray *)&local_14,param_2);
  for (iVar1 = 0; iVar1 < *(int *)(local_14 + 0xc) - *(int *)(local_14 + 8); iVar1 = iVar1 + 1) {
    if (iVar1 != 0) {
      QByteArray::operator+=(param_1,',');
    }
    QByteArray::append(param_1,(QByteArray *)
                               (local_14 + 0x10 + (*(int *)(local_14 + 8) + iVar1) * 4));
  }
  QByteArray::operator+=(param_1,')');
  FUN_415155e0((QByteArray *)&local_14);
  return param_1;
}
