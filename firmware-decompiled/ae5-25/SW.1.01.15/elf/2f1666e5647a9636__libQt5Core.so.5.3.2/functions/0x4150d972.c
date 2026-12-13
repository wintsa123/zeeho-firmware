// 功能：QString：判断是否为 RightToLeft。
// 名称：isRightToLeft
// 地址：0x4150d972
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::isRightToLeft() const */

undefined4 __thiscall QString::isRightToLeft(QString *this)

{
  ushort *puVar1;
  uint uVar2;
  int iVar3;
  ushort *puVar4;
  ushort *puVar5;

  iVar3 = *(int *)this;
  puVar4 = (ushort *)(*(int *)(iVar3 + 0xc) + iVar3);
  puVar5 = puVar4 + *(int *)(iVar3 + 4);
  while( true ) {
    if (puVar5 <= puVar4) {
      return 0;
    }
    uVar2 = (uint)*puVar4;
    if ((((uVar2 & 0xfffffc00) == 0xd800) && (puVar4 < puVar5 + -1)) &&
       (puVar1 = puVar4 + 1, (*puVar1 & 0xfffffc00) == 0xdc00)) {
      puVar4 = puVar4 + 1;
      uVar2 = *puVar1 + 0xfca02400 + uVar2 * 0x400;
    }
    iVar3 = QChar::direction(uVar2);
    if (iVar3 == 1) {
      return 1;
    }
    if (iVar3 == 0xd) {
      return 1;
    }
    if (iVar3 == 0) break;
    puVar4 = puVar4 + 1;
  }
  return 0;
}
