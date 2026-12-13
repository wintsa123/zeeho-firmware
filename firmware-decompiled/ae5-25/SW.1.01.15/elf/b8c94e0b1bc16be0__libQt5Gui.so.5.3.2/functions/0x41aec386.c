// 功能：功能未能确认；可见对 QString::fromUtf8_helper、QArrayData::deallocate 的调用。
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
