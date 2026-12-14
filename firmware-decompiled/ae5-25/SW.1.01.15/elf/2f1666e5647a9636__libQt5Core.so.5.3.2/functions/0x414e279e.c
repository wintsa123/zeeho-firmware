// 功能：实现 operator<<：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、FUN_414e2982、QDataStream::writeRawData，根据条件分支处理，返回处理结果。
// 名称：operator<<
// 地址：0x414e279e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QBitArray const&) */

QDataStream * operator<<(QDataStream *param_1,QBitArray *param_2)

{
  int iVar1;

  iVar1 = FUN_414e2982(param_2);
  QDataStream::operator<<(param_1,iVar1);
  if (iVar1 != 0) {
    iVar1 = *(int *)param_2;
    QDataStream::writeRawData
              (param_1,(char *)(iVar1 + *(int *)(iVar1 + 0xc) + 1),*(int *)(iVar1 + 4) + -1);
  }
  return param_1;
}
