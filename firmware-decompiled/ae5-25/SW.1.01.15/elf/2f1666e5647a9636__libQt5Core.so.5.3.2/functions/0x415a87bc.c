// 功能：功能未能确认；可见对 QListData::realloc、QDataStream::atEnd 的调用。
// 名称：FUN_415a87bc
// 地址：0x415a87bc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QDataStream * FUN_415a87bc(QDataStream *param_1,QListData *param_2,undefined4 param_3)

{
  int iVar1;
  QDataStream *pQVar2;
  QDataStream *local_20;
  int local_1c;
  undefined4 uStack_18;

  local_1c = *(int *)param_2;
  *(undefined1 **)param_2 = QListData::shared_null;
  local_20 = param_1;
  uStack_18 = param_3;
  FUN_4151b712(&local_1c);
  QDataStream::operator>>(param_1,(int *)&local_20);
  if ((int)(*(uint **)param_2)[1] < (int)local_20) {
    if (**(uint **)param_2 < 2) {
      QListData::realloc(param_2,(int)local_20);
    }
    else {
      FUN_415a8744();
    }
  }
  pQVar2 = (QDataStream *)0x0;
  while( true ) {
    if (local_20 <= pQVar2) {
      return param_1;
    }
    QDataStream::operator>>(param_1,&local_1c);
    FUN_415a8786(param_2,&local_1c);
    iVar1 = QDataStream::atEnd(param_1);
    if (iVar1 != 0) break;
    pQVar2 = pQVar2 + 1;
  }
  return param_1;
}
