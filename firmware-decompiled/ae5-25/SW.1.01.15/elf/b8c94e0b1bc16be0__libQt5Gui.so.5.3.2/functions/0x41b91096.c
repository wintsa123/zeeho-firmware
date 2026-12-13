// 功能：功能未能确认；可见对 isEmpty 的调用。
// 名称：fillRule
// 地址：0x41b91096
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainterPath::fillRule() const */

undefined4 __thiscall QPainterPath::fillRule(QPainterPath *this)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = isEmpty(this);
  if (iVar1 == 0) {
    uVar2 = *(undefined4 *)(*(int *)this + 0xc);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
