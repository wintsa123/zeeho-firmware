// 功能：构造 QPainterPath 对象。
// 名称：QPainterPath
// 地址：0x41b90332
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainterPath::QPainterPath(QPainterPath const&) */

QPainterPath * __thiscall QPainterPath::QPainterPath(QPainterPath *this,QPainterPath *param_1)

{
  int iVar1;

  iVar1 = *(int *)param_1;
  *(int *)this = iVar1;
  if (iVar1 != 0) {
    FUN_41ade9bc();
  }
  return this;
}
