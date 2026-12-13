// 功能：功能未能确认；可见对 QDataStream::status 的调用。
// 名称：FUN_415198a2
// 地址：0x415198a2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_415198a2(undefined4 *param_1,QDataStream *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puStack_28;
  undefined4 uStack_24;

  iVar2 = 0;
  *param_1 = QListData::shared_null;
  puStack_28 = param_1;
  uStack_24 = param_2;
  while ((iVar2 < param_3 && (iVar1 = QDataStream::status(param_2), iVar1 == 0))) {
    QDataStream::operator>>(param_2,(int *)&puStack_28);
    iVar1 = QDataStream::status(param_2);
    if (iVar1 == 0) {
      QDataStream::operator>>(param_2,(bool *)&uStack_24);
    }
    iVar1 = QDataStream::status(param_2);
    if (iVar1 == 0) {
      QDataStream::operator>>(param_2,(uchar *)((int)&uStack_24 + 1));
    }
    uStack_24 = (QDataStream *)((uint)uStack_24 & 0xffff);
    iVar1 = QDataStream::status(param_2);
    if (iVar1 == 0) {
      FUN_4151ba56(param_1,&puStack_28);
    }
    iVar2 = iVar2 + 1;
  }
  return param_1;
}
