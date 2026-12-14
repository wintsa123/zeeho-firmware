// 功能：实现 operator<<：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、QString::fromUtf8_helper、FUN_41ad7834、QArrayData::deallocate，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：operator<<
// 地址：0x41aec386
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QPalette const&) */

int * operator<<(int *param_1,QArrayData *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  QTextStream *pQVar3;
  QArrayData *local_1c;
  undefined4 uStack_18;

  pQVar3 = *(QTextStream **)param_2;
  pQVar3[0x14] = (QTextStream)0x0;
  local_1c = param_2;
  uStack_18 = param_3;
  QString::fromUtf8_helper((char *)&local_1c,0x41bc7d19);
  QTextStream::operator<<(pQVar3,(QString *)&local_1c);
  if ((*(int *)local_1c == 0) || ((*(int *)local_1c != -1 && (iVar1 = FUN_41ad7834(), iVar1 == 0))))
  {
    QArrayData::deallocate(local_1c,2,4);
  }
  if ((*(QTextStream **)param_2)[0x14] != (QTextStream)0x0) {
    QTextStream::operator<<(*(QTextStream **)param_2,' ');
  }
  pQVar3 = *(QTextStream **)param_2;
  pQVar3[0x14] = (QTextStream)0x1;
  QTextStream::operator<<(pQVar3,' ');
  iVar2 = *(int *)param_2;
  iVar1 = *(int *)(iVar2 + 0xc);
  *param_1 = iVar2;
  *(int *)(iVar2 + 0xc) = iVar1 + 1;
  return param_1;
}
