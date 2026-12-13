// 功能：构造 QGridLayoutItem 对象。
// 名称：QGridLayoutItem
// 地址：0x41bb2590
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGridLayoutItem::QGridLayoutItem(int, int, int, int, QFlags<Qt::AlignmentFlag>) */

void __thiscall
QGridLayoutItem::QGridLayoutItem
          (QGridLayoutItem *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,
          undefined4 param_4,undefined4 param_6)

{
  *(undefined4 *)(this + 4) = param_2;
  *(undefined4 *)(this + 8) = param_1;
  *(undefined **)this = &DAT_41bf2e74;
  *(undefined4 *)(this + 0xc) = param_4;
  *(undefined4 *)(this + 0x10) = param_3;
  *(undefined4 *)(this + 0x14) = 0xffffffff;
  *(undefined4 *)(this + 0x18) = 0xffffffff;
  *(undefined4 *)(this + 0x1c) = param_6;
  return;
}
