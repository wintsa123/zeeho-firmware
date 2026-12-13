// 功能：功能未能确认。
// 名称：rectCount
// 地址：0x41b9d182
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRegion::rectCount() const */

undefined4 __thiscall QRegion::rectCount(QRegion *this)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (*(undefined4 **)(*(int *)this + 4) != (undefined4 *)0x0) {
    uVar1 = **(undefined4 **)(*(int *)this + 4);
  }
  return uVar1;
}
