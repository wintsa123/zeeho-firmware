// 功能：读取 QTextFragment 的位置。
// 名称：position
// 地址：0x41b2662a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextFragment::position() const */

undefined4 __thiscall QTextFragment::position(QTextFragment *this)

{
  undefined4 uVar1;

  if ((*(int *)this == 0) || (*(int *)(this + 4) == 0)) {
    return 0;
  }
  uVar1 = FUN_41b274d2(*(int *)this + 0x98,*(int *)(this + 4),0);
  return uVar1;
}
