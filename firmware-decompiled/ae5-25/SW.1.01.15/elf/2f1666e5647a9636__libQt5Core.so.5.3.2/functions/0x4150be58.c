// 功能：功能未能确认。
// 名称：operator>>
// 地址：0x4150be58
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QSize&) */

QDataStream * operator>>(QDataStream *param_1,QSize *param_2)

{
  QDataStream *local_18;
  QSize *local_14;

  local_18 = param_1;
  local_14 = param_2;
  if (*(int *)(param_1 + 0x10) == 1) {
    QDataStream::operator>>(param_1,(short *)&local_18);
    *(int *)param_2 = (int)(short)local_18;
    QDataStream::operator>>(param_1,(short *)&local_14);
    local_14 = (QSize *)(int)(short)local_14;
  }
  else {
    QDataStream::operator>>(param_1,(int *)&local_18);
    *(QDataStream **)param_2 = local_18;
    QDataStream::operator>>(param_1,(int *)&local_14);
  }
  *(QSize **)(param_2 + 4) = local_14;
  return param_1;
}
