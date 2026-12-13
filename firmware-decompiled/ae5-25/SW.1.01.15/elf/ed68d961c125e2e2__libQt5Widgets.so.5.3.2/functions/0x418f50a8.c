// 功能：QSplitter：保存 状态。
// 名称：saveState
// 地址：0x418f50a8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSplitter::saveState() const */

void QSplitter::saveState(void)

{
  bool bVar1;
  undefined4 *in_r0;
  int iVar2;
  int *piVar3;
  QSplitter *in_r1;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *local_3c;
  QDataStream aQStack_38 [24];

  iVar5 = *(int *)(in_r1 + 4);
  iVar6 = iVar5 + 300;
  *in_r0 = &QArrayData::shared_null;
  QDataStream::QDataStream(aQStack_38);
  QDataStream::operator<<(aQStack_38,0xff);
  QDataStream::operator<<(aQStack_38,1);
  local_3c = &QListData::shared_null;
  for (iVar4 = 0; iVar2 = FUN_418f6090(iVar6), iVar4 < iVar2; iVar4 = iVar4 + 1) {
    piVar3 = (int *)FUN_418f609a(iVar6,iVar4);
    FUN_418dc500(&local_3c,*piVar3 + 0x10);
  }
  iVar4 = 0;
  QDataStream::operator<<(aQStack_38,local_3c[3] - local_3c[2]);
  while( true ) {
    if ((int)(local_3c[3] - local_3c[2]) <= iVar4) break;
    iVar6 = local_3c[2] + iVar4;
    iVar4 = iVar4 + 1;
    QDataStream::operator<<(aQStack_38,local_3c[iVar6 + 4]);
  }
  bVar1 = (bool)childrenCollapsible(in_r1);
  QDataStream::operator<<(aQStack_38,bVar1);
  iVar4 = handleWidth(in_r1);
  QDataStream::operator<<(aQStack_38,iVar4);
  bVar1 = (bool)opaqueResize();
  QDataStream::operator<<(aQStack_38,bVar1);
  iVar4 = orientation(in_r1);
  QDataStream::operator<<(aQStack_38,iVar4);
  QDataStream::operator<<(aQStack_38,*(bool *)(iVar5 + 0x13d));
  FUN_4189290c(&local_3c);
  QDataStream::~QDataStream(aQStack_38);
  return;
}
