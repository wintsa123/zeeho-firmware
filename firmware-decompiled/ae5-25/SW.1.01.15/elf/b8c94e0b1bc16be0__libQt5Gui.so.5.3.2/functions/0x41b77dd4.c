// 功能：功能未能确认；可见对 isValid 的调用。
// 名称：rect
// 地址：0x41b77dd4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPageSize::rect(QPageSize::Unit) const */

undefined4 __thiscall QPageSize::rect(QPageSize *this,undefined4 param_2)

{
  int iVar1;

  iVar1 = isValid(this);
  if (iVar1 != 0) {
    FUN_41b77b62(*(undefined4 *)this,param_2);
  }
  return 0;
}
