// 功能：实现 operator<<：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、QByteArray::isNull、QDataStream::writeBytes，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：operator<<
// 地址：0x414e31ec
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QByteArray const&) */

QDataStream * operator<<(QDataStream *param_1,QByteArray *param_2)

{
  QDataStream *pQVar1;
  int iVar2;

  iVar2 = QByteArray::isNull(param_2);
  if ((iVar2 == 0) || (*(int *)(param_1 + 0x10) < 6)) {
    iVar2 = *(int *)param_2;
    pQVar1 = (QDataStream *)
             QDataStream::writeBytes
                       (param_1,(char *)(*(int *)(iVar2 + 0xc) + iVar2),*(uint *)(iVar2 + 4));
    return pQVar1;
  }
  QDataStream::operator<<(param_1,-1);
  return param_1;
}
