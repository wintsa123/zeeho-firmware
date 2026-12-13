// 功能：功能未能确认；可见对 data、QChar::toLower 的调用。
// 名称：toLower
// 地址：0x414e3672
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QByteArray::toLower() const */

void QByteArray::toLower(void)

{
  byte bVar1;
  QByteArray *in_r0;
  int iVar2;
  undefined4 *in_r1;
  byte *pbVar3;

  *(undefined4 *)in_r0 = *in_r1;
  FUN_414d5462();
  iVar2 = data(in_r0);
  if (iVar2 != 0) {
    pbVar3 = (byte *)(iVar2 + -1);
    while( true ) {
      pbVar3 = pbVar3 + 1;
      if (*pbVar3 == 0) break;
      bVar1 = QChar::toLower((uint)*pbVar3);
      *pbVar3 = bVar1;
    }
  }
  return;
}
