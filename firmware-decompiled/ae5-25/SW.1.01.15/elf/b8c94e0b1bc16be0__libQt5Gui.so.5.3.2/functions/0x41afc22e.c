// 功能：实现 operator<<：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、QString::fromUtf8_helper、FUN_41ad6ade、QPixmap::size、FUN_41ad6ecc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：operator<<
// 地址：0x41afc22e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QPixmap const&) */

int * operator<<(int *param_1,QTextStream *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  QTextStream *pQVar3;
  int *local_28;
  QTextStream *local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  pQVar3 = *(QTextStream **)param_2;
  pQVar3[0x14] = (QTextStream)0x0;
  local_28 = param_1;
  local_24 = param_2;
  uStack_20 = param_3;
  uStack_1c = param_4;
  QString::fromUtf8_helper((char *)&uStack_20,0x41bc9a6b);
  QTextStream::operator<<(pQVar3,(QString *)&uStack_20);
  FUN_41ad6ade((QString *)&uStack_20);
  if ((*(QTextStream **)param_2)[0x14] != (QTextStream)0x0) {
    QTextStream::operator<<(*(QTextStream **)param_2,' ');
  }
  local_28 = *(int **)param_2;
  local_28[3] = local_28[3] + 1;
  QPixmap::size();
  operator<<(&local_24,&local_28,(QString *)&uStack_20);
  QTextStream::operator<<(local_24,')');
  if (local_24[0x14] != (QTextStream)0x0) {
    QTextStream::operator<<(local_24,' ');
  }
  FUN_41ad6ecc(&local_24);
  FUN_41ad6ecc(&local_28);
  pQVar3 = *(QTextStream **)param_2;
  pQVar3[0x14] = (QTextStream)0x1;
  QTextStream::operator<<(pQVar3,' ');
  iVar2 = *(int *)param_2;
  iVar1 = *(int *)(iVar2 + 0xc);
  *param_1 = iVar2;
  *(int *)(iVar2 + 0xc) = iVar1 + 1;
  return param_1;
}
