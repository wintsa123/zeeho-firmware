// 功能：实现 operator>>：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：operator>>
// 地址：0x415049d4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QPoint&) */

QDataStream * operator>>(QDataStream *param_1,QPoint *param_2)

{
  QDataStream *local_18;
  QPoint *local_14;

  local_18 = param_1;
  local_14 = param_2;
  if (*(int *)(param_1 + 0x10) == 1) {
    QDataStream::operator>>(param_1,(short *)&local_18);
    *(int *)param_2 = (int)(short)local_18;
    QDataStream::operator>>(param_1,(short *)&local_14);
    local_14 = (QPoint *)(int)(short)local_14;
  }
  else {
    QDataStream::operator>>(param_1,(int *)&local_18);
    *(QDataStream **)param_2 = local_18;
    QDataStream::operator>>(param_1,(int *)&local_14);
  }
  *(QPoint **)(param_2 + 4) = local_14;
  return param_1;
}
