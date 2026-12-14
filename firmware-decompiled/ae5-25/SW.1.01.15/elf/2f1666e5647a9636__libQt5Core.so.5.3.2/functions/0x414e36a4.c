// 功能：实现 toUpper：处理相关业务逻辑；调用 QByteArray::toUpper、FUN_414d5462、data、QChar::toUpper，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：toUpper
// 地址：0x414e36a4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QByteArray::toUpper() const */

void QByteArray::toUpper(void)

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
      bVar1 = QChar::toUpper((uint)*pbVar3);
      *pbVar3 = bVar1;
    }
  }
  return;
}
