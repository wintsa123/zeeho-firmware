// 功能：实现 operator<<：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、QRegion::rects、FUN_41ba0494、FUN_41b9cf1e、FUN_41b7e038，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：operator<<
// 地址：0x41b9d9f4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QRegion const&) */

QDataStream * operator<<(QDataStream *param_1,QRegion *param_2)

{
  QDataStream *pQVar1;
  QRect *pQVar2;
  QRect *pQVar3;
  int iVar4;
  QRegion *local_1c [2];

  local_1c[0] = param_2;
  QRegion::rects();
  iVar4 = *(int *)(local_1c[0] + 4);
  if (iVar4 == 0) {
    QDataStream::operator<<(param_1,0);
  }
  else if (*(int *)(param_1 + 0x10) == 1) {
    while (iVar4 = iVar4 + -1, 0 < iVar4) {
      QDataStream::operator<<(param_1,iVar4 * 0x18 + 0xc);
      QDataStream::operator<<(param_1,6);
    }
    for (iVar4 = 0; iVar4 < *(int *)(local_1c[0] + 4); iVar4 = iVar4 + 1) {
      pQVar1 = (QDataStream *)QDataStream::operator<<(param_1,0xc);
      pQVar1 = (QDataStream *)QDataStream::operator<<(pQVar1,1);
      pQVar2 = (QRect *)FUN_41ba0494(local_1c,iVar4);
      operator<<(pQVar1,pQVar2);
    }
  }
  else {
    QDataStream::operator<<(param_1,iVar4 * 0x10 + 8);
    QDataStream::operator<<(param_1,10);
    QDataStream::operator<<(param_1,*(int *)(local_1c[0] + 4));
    for (pQVar2 = (QRect *)(local_1c[0] + *(int *)(local_1c[0] + 0xc));
        pQVar3 = (QRect *)FUN_41b9cf1e(local_1c[0]), pQVar2 != pQVar3; pQVar2 = pQVar2 + 0x10) {
      operator<<(param_1,pQVar2);
    }
  }
  FUN_41b7e038(local_1c);
  return param_1;
}
