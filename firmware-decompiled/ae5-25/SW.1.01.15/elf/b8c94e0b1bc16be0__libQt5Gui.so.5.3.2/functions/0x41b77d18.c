// 功能：功能未能确认；可见对 isValid 的调用。
// 名称：definitionSize
// 地址：0x41b77d18
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPageSize::definitionSize() const */

undefined8 __thiscall QPageSize::definitionSize(QPageSize *this)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;

  iVar1 = isValid(this);
  if (iVar1 == 0) {
    local_10 = 0xbf800000;
    local_c = 0xbf800000;
  }
  else {
    local_10 = *(undefined4 *)(*(int *)this + 0x1c);
    local_c = *(undefined4 *)(*(int *)this + 0x20);
  }
  return CONCAT44(local_c,local_10);
}
