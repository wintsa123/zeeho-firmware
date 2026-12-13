// 功能：功能未能确认；函数体调用了 FUN_41b27636。
// 名称：length
// 地址：0x41b26d7a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextFragment::length() const */

int __thiscall QTextFragment::length(QTextFragment *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar3 = *(int *)this;
  if (iVar3 == 0) {
    iVar2 = 0;
  }
  else {
    iVar1 = *(int *)(this + 4);
    iVar2 = 0;
    if (iVar1 != 0) {
      iVar4 = *(int *)(this + 8);
      iVar2 = 0;
      while (iVar4 != iVar1) {
        iVar2 = iVar2 + *(int *)(*(int *)(iVar3 + 0x98) + iVar1 * 0x20 + 0x14);
        iVar1 = FUN_41b27636(iVar3 + 0x98);
      }
    }
  }
  return iVar2;
}
