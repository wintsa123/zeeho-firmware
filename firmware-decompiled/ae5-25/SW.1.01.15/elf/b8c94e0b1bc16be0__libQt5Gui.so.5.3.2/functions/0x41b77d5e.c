// 功能：功能未能确认；可见对 isValid 的调用。
// 名称：size
// 地址：0x41b77d5e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPageSize::size(QPageSize::Unit) const */

void __thiscall QPageSize::size(QPageSize *this,undefined4 param_2)

{
  int iVar1;

  iVar1 = isValid(this);
  if (iVar1 == 0) {
    return;
  }
  FUN_41b77b62(*(undefined4 *)this,param_2);
  return;
}
