// 功能：实现 operator>>：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：operator>>
// 地址：0x415058e6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QRect&) */

QDataStream * operator>>(QDataStream *param_1,QRect *param_2)

{
  int in_r2;
  int in_r3;
  QDataStream *local_28;
  QRect *local_24;
  int local_20;
  int local_1c;

  local_28 = param_1;
  local_24 = param_2;
  local_20 = in_r2;
  local_1c = in_r3;
  if (*(int *)(param_1 + 0x10) == 1) {
    QDataStream::operator>>(param_1,(short *)&local_28);
    QDataStream::operator>>(param_1,(short *)&local_24);
    QDataStream::operator>>(param_1,(short *)&local_20);
    QDataStream::operator>>(param_1,(short *)&local_1c);
    local_1c = (int)(short)local_1c;
    *(int *)(param_2 + 8) = (int)(short)local_20;
    *(int *)param_2 = (int)(short)local_28;
    *(int *)(param_2 + 4) = (int)(short)local_24;
  }
  else {
    QDataStream::operator>>(param_1,(int *)&local_28);
    QDataStream::operator>>(param_1,(int *)&local_24);
    QDataStream::operator>>(param_1,&local_20);
    QDataStream::operator>>(param_1,&local_1c);
    *(QDataStream **)param_2 = local_28;
    *(QRect **)(param_2 + 4) = local_24;
    *(int *)(param_2 + 8) = local_20;
  }
  *(int *)(param_2 + 0xc) = local_1c;
  return param_1;
}
