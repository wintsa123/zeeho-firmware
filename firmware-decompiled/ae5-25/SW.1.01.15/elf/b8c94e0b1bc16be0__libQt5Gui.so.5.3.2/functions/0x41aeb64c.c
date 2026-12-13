// 功能：QPalette：比较两个值是否相等。
// 名称：operator==
// 地址：0x41aeb64c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPalette::TEMPNAMEPLACEHOLDERVALUE(QPalette const&) const */

undefined4 __thiscall QPalette::operator==(QPalette *this,QPalette *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = isCopyOf(this,param_1);
  iVar3 = 0;
  if (iVar1 == 0) {
    do {
      iVar1 = 1;
      do {
        iVar2 = iVar3 + iVar1 * 4;
        iVar2 = QBrush::operator==((QBrush *)(iVar2 + *(int *)this),
                                   (QBrush *)(*(int *)param_1 + iVar2));
        if (iVar2 == 0) {
          return 0;
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 != 0x15);
      iVar3 = iVar3 + 0x50;
    } while (iVar3 != 0xf0);
  }
  return 1;
}
