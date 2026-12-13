// 功能：功能未能确认；可见对 isValid 的调用。
// 名称：id
// 地址：0x41b77d04
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPageSize::id() const */

undefined4 __thiscall QPageSize::id(QPageSize *this)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = isValid(this);
  if (iVar1 == 0) {
    uVar2 = 0x1e;
  }
  else {
    uVar2 = *(undefined4 *)(*(int *)this + 8);
  }
  return uVar2;
}
