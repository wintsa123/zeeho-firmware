// 功能：实现 finalPosition：处理相关业务逻辑；调用 QScroller::finalPosition、FUN_41989af8、FUN_41989b22，返回处理结果。
// 名称：finalPosition
// 地址：0x41989b56
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScroller::finalPosition() const */

undefined8 __thiscall QScroller::finalPosition(QScroller *this)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = *(undefined4 *)(this + 8);
  uVar2 = FUN_41989af8(uVar1);
  uVar1 = FUN_41989b22(uVar1,2);
  return CONCAT44(uVar1,uVar2);
}
